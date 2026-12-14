// dynamic median
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int n, q, x;
// two multiset method(full solution)
int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> q;
    multiset<int> lms, rms;
    for(int i=0;i<n;i++){
        cin >> x;
        lms.insert(x);
    }
    while(lms.size() > rms.size()+1){
        rms.insert(*prev(lms.end()));
        lms.erase(prev(lms.end()));
    }
    cout << *prev(lms.end()) << '\n';
    while(q--){
        cin >> x;
        if(x <= *prev(lms.end())) lms.insert(x);
        else rms.insert(x);
        if(lms.size() > rms.size()+1){
            rms.insert(*prev(lms.end()));
            lms.erase(prev(lms.end()));
        }
        else if(rms.size() > lms.size()){
            lms.insert(*rms.begin());
            rms.erase(rms.begin());
        }
        cout << *prev(lms.end()) << '\n';
    }
    return 0;
}
// 5 5
// 10 9 8 7 6
// -1 -2 -3 -4 -5
// 8
// 7
// 7
// 6
// 6
// -15 10


// 3
// 2
// 2
// 1
// 1
// -6
// -5
// -5
// -4
// -4
// -3