#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

const int N=2005;
vector<int> adj[N];
int dist[N][N];
int n, m, x, y;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m >> x >> y;
    for(int i=0;i<m;i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=1;i<=n;i++)for(int j=1;j<=n;j++) dist[i][j]=-1;
    queue<pair<int,int>> q;
    q.push({x,y});
    dist[x][y]=0;
    while(!q.empty()){
        auto [xx, yy]=q.front(); q.pop();
        if(xx==yy){cout<<dist[xx][yy]; return 0;}
        vector<int> nei_a = adj[xx];
        vector<int> nei_b = adj[yy];
        if(nei_a.empty()) nei_a.push_back(xx);
        if(nei_b.empty()) nei_b.push_back(yy);
        for(int u:nei_a){
            for(int v:nei_b){
                if(dist[u][v]!=-1) continue;
                q.push({u,v});
                dist[u][v]=1+dist[xx][yy];
            }
        }
    }
    cout << -1;
    return 0;
}
// 5 6 1 5
// 1 2 10
// 1 3 20
// 2 3 5
// 2 4 15
// 3 4 30
// 4 5 10