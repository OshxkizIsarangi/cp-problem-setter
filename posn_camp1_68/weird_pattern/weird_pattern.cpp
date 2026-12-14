#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n,k;
    cin >> n >> k;
    for(int y=n;y>=-n;y--){
        for(int j=1;j<=k;j++){
            int lim=n;
            if(j!=k) lim--;
            for(int x=-n;x<=lim;x++){
                if(y==n||y==-n||x==n||x==-n) cout << '#';
                else if(abs(y)+abs(x)<n-1) cout << 'X';
                else if((abs(y)+abs(x)==n-1)||(abs(y)==abs(x))) cout << '*';
                else cout << sp;
            }
        }
        cout << en;
    }
    return 0;
}