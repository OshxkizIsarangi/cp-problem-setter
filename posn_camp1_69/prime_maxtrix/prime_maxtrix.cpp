#include<bits/stdc++.h>
typedef long long ll;
#define sp ' '
#define en '\n'
using namespace std;

const int N = 1005, K = 1e7 + 1;
bool p[K];
int n, m;
int a[N][N];
int di[] = {1, 1, 1, 0, 0, -1, -1, -1}, dj[] = {-1, 0, 1, -1, 1, -1, 0, 1};
ll ans = 1;

int main(){ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    p[0] = p[1] = 1;
    for(ll i = 3; i*i < K; i += 2){
        if(p[i]) continue;
        for(ll j = i*i; j < K; j += 2*i) p[j] = 1;
    }
    for(int i = 4; i < K; i += 2) p[i] = 1;
    int mx = -1, r = -1, c = -1;
    int max_all = -1, max_r, max_c;
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= m; ++j){
            cin >> a[i][j];
            if(a[i][j] > max_all){
                max_all = a[i][j];
                max_r = i;
                max_c = j;
            }
            if(!p[a[i][j]] && a[i][j] > mx){
                mx = a[i][j];
                r = i;
                c = j;
            }
        }
    }
    if(mx == -1){
        int sum = a[max_r][max_c];
        for(int k = 0; k < 8; ++k)
            sum += a[max_r + di[k]][max_c + dj[k]];
        cout << -1 << sp << -1 << en << sum;
        return 0;
    }
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= m; ++j){
            if(p[a[i][j]]) continue;
            int sum = a[i][j];
            for(int k = 0; k < 8; ++k)
                sum += a[i+di[k]][j+dj[k]];
            ans = (ans * sum) % mx;
        }
    }
    cout << r << sp << c << en << ans;
    return 0;
}