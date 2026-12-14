// #include<bits/stdc++.h>
// typedef long long ll;
// #define sp ' '
// #define en '\n'
// using namespace std;

// int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//     int n;
//     cin >> n;
//     for(int i=1;i<=n;++i){
//         for(int j=1;j<=n;++j){
//             int k = (n>>1);
//             int d = (n*n-n+4*k*(k-1))/k;
//             int a = n+(i-1)*(d-4*(i-2)), b = n+(n-j)*(d-4*(n-j-1));
//             if(i + j == n+1) cout << a << sp; //same as a == b
//             else if(b < a){
//                 int ii = n-j+1;
//                 if(d - 8*(ii-2) > 0) cout << b - (n+1-(i+j)) << sp;
//                 else cout << b + (n+1-(i+j)) << sp;
//             } 
//             else{
//                 if(d - 8*(i-2) > 0) cout << a - (n+1-(i+j)) << sp;
//                 else cout << a + (n+1-(i+j)) << sp;
//             } 
//         }
//         cout << en;
//     }   
//     return 0;
// }
// (6,16)  (6, 30) (6, 36) (6, 34) (6, 24) (6, 6) 
// (24,16) (24,30) (24,36) (24,34) (24,24) (24,6) 
// (34,16) (34,30) (34,36) (34,34) (34,24) (34,6) 
// (36,16) (36,30) (36,36) (36,34) (36,24) (36,6) 
// (30,16) (30,30) (30,36) (30,34) (30,24) (30,6) 
// (16,16) (16,30) (16,36) (16,34) (16,24) (16,6) 

#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t;
    cin >> t;
    while(t--){
        ll n, r, c;
        cin >> n >> r >> c;
        if(n == 1){cout << "1\n"; continue;}
        ll k = (n>>1);
        ll d = (n*n-n+4*k*(k-1))/k;
        ll a = n+(r-1)*(d-4*(r-2)), b = n+(n-c)*(d-4*(n-c-1));
        if(r + c == n + 1) cout << a << en;
        else if(b < a) {
            ll i = n-c+1;
            cout << b + (d - 8*(i-2) > 0 ? -(n+1-(r+c)) : (n+1-(r+c))) << en;
        }
        else cout << a + (d - 8*(r-2) > 0 ? -(n+1-(r+c)) : (n+1-(r+c))) << en;
    }   
    return 0;
}