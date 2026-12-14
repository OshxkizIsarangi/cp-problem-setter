#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

const int N=1e6+5, M=1e9+7;
ll fac[N], invfac[N];
int n, k;
ll ans;

// Fixed your fast exponentiation function
ll poww(ll a, ll b){
    ll res=1, m=a % M;
    while(b){
        // If the current bit is 1, multiply the result by the current power of 'a'
        if(b & 1) res = (res * m) % M; 
        b >>= 1;
        m = (m * m) % M; // Square the base
    }
    return res;
}

// Modular Multiplicative Inverse using Fermat's Little Theorem
ll invmod(ll a){
    return poww(a, M - 2);
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    
    if (!(cin >> n >> k)) return 0;
    
    // Subtask 2 logic: If shops >= people, the answer is exactly 2^(n-1)
    if(k >= n){
        ans=1;
        for(int i=1;i<n;i++) ans=(ans*2)%M;
        cout << ans << en;
        return 0;
    }
    
    // Precompute factorials
    fac[0] = invfac[0] = 1;
    for(ll i=1; i<N; i++){
        fac[i] = (fac[i-1] * i) % M;
    }
    
    // Precompute inverse factorials in O(N) by going backwards
    invfac[N-1] = invmod(fac[N-1]);
    for(ll i = N-2; i >= 1; i--){
        invfac[i] = (invfac[i+1] * (i+1)) % M;
    }
    
    // Sum combinations C(n-1, j) for j = 0 to k-1
    for(int j=0; j<=k-1; j++){
        // C(n-1, j) = (n-1)! / (j! * (n-1-j)!)
        ll nCr = fac[n-1] * invfac[j] % M * invfac[n-1-j] % M;
        ans = (ans + nCr) % M;
    }
    
    cout << ans << en;
    return 0;
}