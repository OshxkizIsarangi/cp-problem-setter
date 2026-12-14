#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t;
    cin >> t;
    cout << setprecision(8);
    while(t--){
        ll n;
        cin >> n;
        double sum_r = n*(n+1)/2;
        // double r = cbrt(sum_r3);
        double r = cbrt(sum_r) * cbrt(sum_r);
        cout << 4*M_PI*sum_r*sum_r/3 << sp;
        cout <<  4*M_PI*r*r << en;
    }
    // hint : แค่ setprecision ไม่มีอะไรมาก
    return 0;
}
// 3
// 1 
// 5
// 15
// 4.1887902 12.566371
// 942.4778 464.87002
// 60318.579 7437.9204

// 3
// 67
// 100
// 5555
// 21736822 376658.83
// 1.0682462e+08 1088758.9
// 9.975191e+14 4.8279742e+10

// 50/100
// #include<bits/stdc++.h>
// typedef long long ll;
// #define sp ' '
// #define en '\n'
// using namespace std;

// int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//     int t;
//     cin >> t;
//     cout << setprecision(10);
//     if(t <= 100){
//         while(t--){   
//             ll n;
//             cin >> n;
//             ll sum_r3 = 0;
//             for(ll i = 0; i <= n; ++i) sum_r3 += i*i*i;
//             double r = cbrt(sum_r3);
//             double V = 4*M_PI*sum_r3/3, A = 4*M_PI*r*r;
//             cout << V << sp <<  A << en;
//         }
//         return 0;
//     }
//     ll n;
//     cin >> n;
//     ll sum_r = n*(n+1)/2;
//     ll sum_r3 = sum_r*sum_r;
//     double r = cbrt(sum_r3);
//     double V = 4*M_PI*sum_r3/3, A = 4*M_PI*r*r;
//     cout << V << sp <<  A << en;
//     while(--t){
//         cin >> n;
//         cout << V << sp <<  A << en;
//     }
//     // hint : แค่ setprecision ไม่มีอะไรมาก
//     return 0;
// }