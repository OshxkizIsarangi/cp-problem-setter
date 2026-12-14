#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

int n, k, l, r, mid, cnt;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> k;
    int a[n];
    for(int i=0;i<n;i++){cin >> a[i]; r=max(r, a[i]);}
    while(l<r){
        mid=(l+r)>>1;
        cnt=0;
        for(int num:a){
            if(num>mid) cnt++;
            else cnt=0;
            if(cnt>k) break;
            // cnt=(num>mid? cnt++ : 0);
        }
        if(cnt>k) l=mid+1;
        else r=mid;
    }
    cout << l;
    return 0;
}