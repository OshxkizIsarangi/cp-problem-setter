#include<bits/stdc++.h>
#define ll long long
#define sp ' '
#define en '\n'
using namespace std;
 
const int N=1e5+5,M=1e9+7;
int n, m, k;
int a[N], dp[N][105];
ll qs[105];
 
int main(){
    cin >> n >> m >> k;
    for(int i=1;i<=n;i++) cin >> a[i];
    if(a[1]) dp[1][a[1]]=1;
    else for(int j=1;j<=m;j++) dp[1][j]=1;
    for(int i=2;i<=n;i++){
        for(int j=1;j<=m;j++) qs[j]=(dp[i-1][j]+qs[j-1])%M;
        if(a[i]){
            int j=a[i];
            int l=max(1, j-k), r=min(m, j+k);
            dp[i][j]=(qs[r]-qs[l-1]+M)%M;
        }
        else {
            for(int j=1;j<=m;j++){
                int l=max(1, j-k), r=min(m, j+k);
                dp[i][j]=(qs[r]-qs[l-1]+M)%M;
            }
        }
    }
    if(a[n]){cout << dp[n][a[n]]; return 0;}
    int ans=0;
    for(int j=1;j<=m;j++) ans=(ans+dp[n][j])%M;
    cout << ans;
    return 0;
}