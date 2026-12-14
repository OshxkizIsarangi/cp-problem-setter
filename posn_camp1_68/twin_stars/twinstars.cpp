#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n,x=0;
    cin >> n;
    while(n--){
        int num;
        cin >> num;
        x^=num;
    }    
    cout << x;
    return 0;
}