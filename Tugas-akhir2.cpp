#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <climits>

using namespace std;

struct Edge {
    int tujuan;
    int bobot;
};

class GraphGudang {
    int V;
    vector<vector<Edge>> adj;
    vector<string> namaGudang;

    public:
    GraphGudang(int vertices) {
        V = vertices;
        adj.resize(V);
        namaGudang.resize(V);
    }
    
    void setNamaGudang(int index, string nama) {
        namaGudang[index] = nama;
    }

    void tambahjalur(int u, int v, int bobot) {
        adj[u].push_back({v, bobot});
        adj[v].push_back({u, bobot});
    }
     void BFS(int start, int target) {
        vector<bool> visited(V, false);
        queue<vector<int>> q;

        vector<int> path;
        path.push_back(start);
        q.push(path);

        cout << "\n[Eskplorasi BFS] Kemungkinan Rute:\n";
        while(!q.empty()) {
            path = q.front();
            q.pop();
            int last = path.back();

            if (last == target) {
                cetakRute(path);
            }
            visited[last] = true;
            for (auto edge : adj[last]){
            if (!visited[edge.tujuan]) {
                vector<int> newPath = path;
                newPath.push_back(edge.tujuan);
                q.push(newPath);
            }
          }
     }
}

void DFS(int start, int target) {
        vector<bool> visited(V, false);
        vector<int> path;
        cout << "\n[Eksplorasi DFS] Semua Kemungkinan Rute:\n";
        DFSUtil(start, target, visited, path);
    }

    void DFSUtil(int current, int target, vector<bool>& visited, vector<int>& path) {
        visited[current] = true;
        path.push_back(current);

        if (current == target) {
            cetakRute(path);
        } else {
            for (auto edge : adj[current]) {
                if (!visited[edge.tujuan]) {
                    DFSUtil(edge.tujuan, target, visited, path);
                }
            }
        }
        
        path.pop_back(); // Backtracking
        visited[current] = false; 
    }

    // Dynamic Programming - Dijkstra
    void dijkstra(int start, int target) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> dist(V, INT_MAX);
        vector<int> parent(V, -1);

        dist[start] = 0;
        pq.push({0, start});

        while (!pq.empty()) {
            int u = pq.top().second;
            int d = pq.top().first;
            pq.pop();

            if (d > dist[u]) continue;

            for (auto edge : adj[u]) {
                int v = edge.tujuan;
                int weight = edge.bobot;

                if (dist[u] + weight < dist[v]) {
                    dist[v] = dist[u] + weight;
                    parent[v] = u;
                    pq.push({dist[v], v});
                }
            }
        }

        cout << "\n=========================================\n";
        cout << "[Dijkstra] LINTASAN TERPENDEK\n";
        if (dist[target] == INT_MAX) {
            cout << "Tidak ada rute yang terhubung.\n";
            return;
        }
        cout << "Total Bobot (Jarak/Waktu) : " << dist[target] << "\n";
        
        // Rekonstruksi rute
        vector<int> ruteFinal;
        for (int at = target; at != -1; at = parent[at]) {
            ruteFinal.push_back(at);
        }
        
        cout << "Visualisasi Rute          : ";
        for (int i = ruteFinal.size() - 1; i >= 0; i--) {
            cout << namaGudang[ruteFinal[i]];
            if (i != 0) cout << " -> ";
        }
        cout << "\n=========================================\n";
    }

private:
    void cetakRute(const vector<int>& path) {
        for (size_t i = 0; i < path.size(); i++) {
            cout << namaGudang[path[i]];
            if (i != path.size() - 1) cout << " -> ";
        }
        cout << "\n";
    }
};

int main() {
    int jumlahNode, jumlahEdge;
    
    // Fitur Input Data
    cout << "Masukkan jumlah Gudang: ";
    cin >> jumlahNode;
    GraphGudang g(jumlahNode);

    cout << "\nMasukkan nama-nama Gudang:\n";
    for(int i=0; i<jumlahNode; i++){
        string nama;
        cout << "Gudang indeks [" << i << "]: ";
        cin >> nama;
        g.setNamaGudang(i, nama);
    }

    cout << "\nMasukkan jumlah Jalur Distribusi: ";
    cin >> jumlahEdge;
    cout << "Format input (IndeksAsal IndeksTujuan Bobot)\n";
    for(int i=0; i<jumlahEdge; i++){
        int u, v, w;
        cout << "Jalur " << i+1 << ": ";
        cin >> u >> v >> w;
        g.tambahjalur(u, v, w);
    }

    int start, target;
    cout << "\nMasukkan Indeks Gudang Asal: "; cin >> start;
    cout << "Masukkan Indeks Gudang Tujuan: "; cin >> target;

    // Eksekusi Algoritma
    g.BFS(start, target);
    g.DFS(start, target);
    g.dijkstra(start, target);

    return 0;
} 