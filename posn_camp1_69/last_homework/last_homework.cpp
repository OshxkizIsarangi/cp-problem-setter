// #include<iostream>
// #include<algorithm>
// #include<cmath>
// #include<iomanip>
// using namespace std;

// long long solve(long long x){
//     if(x == -1) return 0;
//     long long ans = 0, tmp = x, digit = 0;
//     while(tmp){
//         tmp /= 10;
//         digit++;
//     }
//     long long lim = 1, mul = 9, i = 1;
//     while(lim <= x) lim *= 10;
//     lim /= 10;
//     for(; i < digit ; i++, mul *= 10) ans += i*mul;
//     ans += digit * (x - lim + 1);
//     return ans + 1;
// }

// int main(){
//     long long x, y;
//     cin >> x >> y;
//     cout << solve(y) - solve(x-1);
//     return 0;
// }
#include <iostream>
using namespace std;

// total digits of all numbers from 0 to x
long long solve(long long x) {
    if (x < 0) return 0;
    long long ans = 0, p = 1;   // p = smallest number with d digits
    int d = 1;
    for (; p * 10 <= x; p *= 10, d++)
        ans += d * 9 * p;       // all d-digit numbers: 9*p of them
    ans += d * (x - p + 1);     // the partial group of d-digit numbers up to x
    return ans + 1;             // the number 0 has one digit
}

int main() {
    long long a, b;
    cin >> a >> b;
    cout << solve(b) - solve(a-1);
}