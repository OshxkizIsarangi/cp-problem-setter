#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e6+1;
ll pre[N];

int main(){
    double sum=0;
    pre[0]=1;
    for(int i=1;i<N;i++){
        sum+=log10(i);
        pre[i]=floor(sum)+1;
    }
    int t;//1<=q<=1e6
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<pre[n]<<'\n';
    }
    return 0;
}