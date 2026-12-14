#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

const int M=1e9+7;
ll n;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n;
    n%=M;
    cout << n*n%M*n%M;
    return 0;
}