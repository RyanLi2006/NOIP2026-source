#include <bits/stdc++.h>
#define int long long
using namespace std;
int a,b,t;
int cnt[210];
int tot = 0;
int tt = 0;
pair <int, int> yw[210];
int ans = 0;
void dfs(int ps, int prd){
    if(ps == tt){
        int cx = a / prd; if(a % prd!=0) cx ++;
        ans = min(ans, cx * (cx * prd + t)); return;
    } int cr = 1;
    for(int i = 0; i <= yw[ps+1].second; i++){
        dfs(ps+1, prd*cr); cr = cr * yw[ps+1].first;
    }
}
void slv(){
    cin >> a>> b; if(a>b) swap(a,b); tot = 0; tt = 0;
    if(a == b){cout << a << '\n'; return;}
    t = b-a; int ct = t;
    for(int i = 2; i * i <= ct; i++){
        while(ct % i == 0){
            ct /= i; cnt[++tot] = i;
        }
    } if(ct > 1) cnt[++tot] = ct;
    for(int i = 1; i <= tot; i++){
        if(cnt[i] != cnt[i-1]){yw[++tt].first = cnt[i]; yw[tt].second = 0;}
        yw[tt].second ++;
        //cout << yw[tt].first << " " << yw[tt].second << '\n';
    }

    ans = a / __gcd(a,b) * b;
    dfs(0, 1); cout << ans << '\n';
    return;
}
signed main(){
    freopen("chord.in", "r",stdin);
    freopen("chord.out", "w", stdout);
    int C,T; cin >> C >> T;
    while(T--){
        slv();
    }
}
