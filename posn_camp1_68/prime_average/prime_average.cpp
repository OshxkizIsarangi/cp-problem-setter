#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e6;
ll qs[348513+5];
bool p[N+1];
vector<int> v={2};

int main(){ios::sync_with_stdio(0); cin.tie(0);
    for(ll i=3;i<=N;i+=2){
        if(p[i]) continue;
        v.push_back(i);
        for(ll j=i*i;j<=N;j+=2*i) p[j]=1;
    }
    for(int i=0;i<v.size();i++) qs[i+1]=v[i]+qs[i];
    int q; //1<=q<=1e6
    cin>>q;
    while(q--){
        int a,b;
        cin>>a>>b;
        cout<<fixed<<setprecision(3)<<double(qs[b]-qs[a-1])/(b-a+1)<<'\n';
    }
    return 0;
}