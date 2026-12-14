#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

const int N=1005;
int a[N][N];
ll qs[N][N];
int n, m, A;
ll mx=-1e18;

void solve(int k1, int k2){
    for(int i=k1;i<=n;i++){
        for(int j=k2;j<=m;j++){
            mx=max(mx, qs[i][j]-qs[i-k1][j]-qs[i][j-k2]+qs[i-k1][j-k2]);
        }
    }
}

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m >> A;                                                                                                     
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
            qs[i][j]=a[i][j]+qs[i-1][j]+qs[i][j-1]-qs[i-1][j-1];
        }
    }
    for(int k=1;k*k<=A;k++){
        if(A%k != 0) continue;
        int k1=k, k2=A/k;
        if(k1<=n && k2<=m) solve(k1, k2);
        if(k1!=k2 && k2<=n && k1<=m) solve(k2, k1);
    }
    cout << mx;
    return 0;
}