#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

const int N=1e5+5, M=1e9+7;
vector<int> adj[N];
int dp[N][3], clr[N]; //0=R, 1=G, 2=B
bool vis[N];
int n, k;

void dfs(int u){
    vis[u]=1;
    if(clr[u]==-1) dp[u][0]=dp[u][1]=dp[u][2]=1;
    else dp[u][clr[u]]=1;
    for(auto v:adj[u]){
        if(vis[v]) continue;
        dfs(v);
        dp[u][0]=(dp[u][0]*((ll)dp[v][0]+dp[v][2]))%M;
        dp[u][1]=(dp[u][1]*((ll)dp[v][1]+dp[v][2]))%M;
        dp[u][2]=(dp[u][2]*((ll)dp[v][0]+dp[v][1]+dp[v][2]))%M;
    }
}

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> k;
    for(int i=0;i<n-1;i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=1;i<=n;i++) clr[i]=-1;
    for(int i=0;i<k;i++){
        int x;
        char c;
        cin >> x >> c;
        if(c=='R') clr[x]=0;
        else if(c=='G') clr[x]=1;
        else clr[x]=2;
    }
    dfs(1);
    cout << ((ll)dp[2][0]+dp[2][1]+dp[2][2])%M;
    return 0;
}