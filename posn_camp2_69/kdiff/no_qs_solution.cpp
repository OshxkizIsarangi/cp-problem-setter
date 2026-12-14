#include<bits/stdc++.h>
#define ll long long
#define sp ' '
#define en '\n'
using namespace std;
 
const int N=1e5+5,M=1e9+7;
int n, m, k;
int a[N], dp[N][105];
 
int main(){
    cin >> n >> m >> k;
    for(int i=1;i<=n;i++) cin >> a[i];
    if(a[1]) dp[1][a[1]]=1;
    else for(int j=1;j<=m;j++) dp[1][j]=1;
    for(int i=2;i<=n;i++){
        if(a[i]){
            int j=a[i];
            if(j-k>=1) dp[i][j]=(dp[i][j]+dp[i-1][j-k])%M;
            if(k && j+k<=m) dp[i][j]=(dp[i][j]+dp[i-1][j+k])%M;
        }
        else {
            for(int j=1;j<=m;j++){
                if(j-k>=1) dp[i][j]=(dp[i][j]+dp[i-1][j-k])%M;
                if(k && j+k<=m) dp[i][j]=(dp[i][j]+dp[i-1][j+k])%M;          
            }
        }
    }
    if(a[n]){cout << dp[n][a[n]]; return 0;}
    int ans=0;
    for(int j=1;j<=m;j++) ans=(ans+dp[n][j])%M;
    cout << ans;
    return 0;
}