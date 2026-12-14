#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int N;
    cin >> N;
    ll x = 1;                       // use ll: x*2 can reach 2^31 > INT_MAX when N is near 2*10^9
    while (x * 2 <= N) x *= 2;      // key idea 1: largest power of two <= N (at most ~31 iterations)
    ll lower = x;                   // 2^k <= N
    ll upper = x * 2;               // 2^(k+1) > N
    ll distLower = N - lower,distUpper = upper - N;
    // key idea 2: compare the two distances; on a tie (e.g. N=12) the lower power is printed
    if(distLower<=distUpper) cout << lower << '\n' << min(distLower,distUpper);
    else cout << upper << '\n' << min(distLower,distUpper);   // min(...) = the smaller distance
    return 0;
}
