#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

class Graph {
    public:
        
        vector<vector<int>> adj;
        int nNodes ;
        
        Graph(int n) { 
            adj.resize(n);
            nNodes = n;
        }
    
        void add_edge(int u, int v) {
            adj[u].push_back(v);
            //const 6 normal
            adj[v].push_back(u);
        }
    
        vector<int> shortest_reach(int start) {
          
            vector<int> dist(nNodes, -1); 
            
            //ahi si no es hacer la fila/pila? Yep
            dist[start] = 0;
            
            queue<int> q;
            
            cout << "-- DB START on GRAPH ---" << endl;
            
            cout << "DB nodes binded to Start " << start; 
            
            q.push(start);
          
            do {
              int cur = q.front();
              cout << "DB ya hay camino para : " << cur << endl ; 
              q.pop();
                
              //add them +6, pues ya hay camino
              //if(dist[cur] != -1 ) dist[cur] += 6;
                
              //add its sons:

              cout << "Curr adjac de " << cur <<": ";
              
              for (size_t i = 0; i < adj[cur].size(); i++) {
               
                cout << adj[cur][i] << ", " ; 
                   
                int vecino = adj[cur][i];
                   
                if(dist[vecino] == -1 )
                {
                  // no habia sido visitado, pongale 6
                  dist[vecino] = 6;
                  q.push(vecino);
                }
                else { //if(dist[vecino] >) { //contra que se compara?!
                   dist[vecino] = 6;
                }
              
              }
              cout << endl ;
                
            } while(!q.empty());
            
            cout << "Returned: dists --- " << endl; 

            for (int i = 0; i < dist.size(); i++) cout << i << ": " << dist[i] << endl;

            
            //while pop lo pone despues
            cout << "DB END on GRAPH --- " << endl; 

            
            return dist;
        }
    
};

int main() {
    int queries;
    cin >> queries;
        
    for (int t = 0; t < queries; t++) {
      
		int n, m;
        cin >> n;
        // Create a graph of size n where each edge weight is 6: 
        Graph graph(n);
        cin >> m;
        // read and set edges
        for (int i = 0; i < m; i++) {
            int u, v;
            cin >> u >> v;
            u--, v--;
            // add each edge to the graph
            graph.add_edge(u, v);
        }
		int startId;
        cin >> startId;
        startId--;
        // Find shortest reach from node s
        vector<int> distances = graph.shortest_reach(startId);

        for (int i = 0; i < distances.size(); i++) {
            if (i != startId) {
                cout << distances[i] << " ";
            }
        }
        cout << endl;
    }
    
    return 0;
}
