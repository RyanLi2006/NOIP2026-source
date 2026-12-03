#include<bits/stdc++.h>
#define rep(i,l,r) for(int i = (l); i <= (r); ++i)
#define repp(i,l,r) for(int i = (l); i < (r); ++i) 
#define per(i,l,r) for(int i = (l); i >= (r); --i)
#define ll long long
#define pii pair<ll,ll>
#define umap unordered_map
const int mod1 = 1e9+7, mod2 = 998244353, N = 6e5+10, inf = 0x3f3f3f3f;
const ll mod3 = 114514191981004219;
using namespace std;
int C;
void solve_small(){
    ll n, Q; cin >> n >> Q;
    vector<int> a(n+10,0), x(n+10,0);
    rep(i,1,n) cin >> a[i];
    rep(i,1,n) cin >> x[i];
    while(Q--){
        ll b, y, R;
        cin >> b >> y >> R;
        int to = 1;
        int pos = lower_bound(x.begin()+1, x.begin()+n+1, y) - x.begin();
        int ncnt = 0, l = pos-1, r = pos, nxt = pos;
        while(R){
            if(nxt <= 0 || nxt > n) break;
            R -= abs(x[nxt] - y);
            if(R < 0) break;
            if(b < a[nxt]) {
                to *= -1; y = x[nxt];
                if(nxt == r) nxt = l;
                else nxt = r;
                ++ncnt;  
            }
            else{
                b += a[nxt], y = x[nxt];
                if(to == 1) nxt = (++r);
                else nxt = (--l);
            }
            if(ncnt > 2) break;
        }
        cout << b << " ";
    }
    cout << "\n";
}
void solve_specialC(){
    int n, Q; cin >> n >> Q;
    vector<ll> a(n+10), x(n+10);
    vector<ll> nd(n+10,0), sum(n+10,0);
    rep(i,1,n) cin >> a[i];
    rep(i,1,n) cin >> x[i];
    ll tot = 0;
    rep(i,1,n) nd[i] = max(nd[i-1], a[i] - tot), tot += a[i], sum[i] = sum[i-1] + a[i];
    while(Q--){
        ll b, y, R; cin >> b >> y >> R;
        int pos1 = upper_bound(x.begin()+1, x.begin()+n+1, y + R) - x.begin() - 1;
        int pos2 = upper_bound(nd.begin()+1, nd.begin()+n+1, b) - nd.begin() - 1;
        cout << b+sum[min(pos1,pos2)] << " ";
    }
    cout << "\n";
}
void solve(){
    //solve_large(); return;
    if(C <= 14) solve_small();
    else if(C >= 15 && C <= 17) solve_specialC();
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T = 1; 
    cin >> C >> T;
    while(T--) solve();
    return 0;
}