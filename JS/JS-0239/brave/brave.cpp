#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll N=5e5+5;
ll c, t;
struct node {
    ll a,x;
    bool operator < (const node &b) const {
        return x<b.x;
    }
}m[N];
ll n, q;
bool vis[N];
void solve() {
    cin >> n >> q;
    for(int i=1; i<=n; i++) cin >> m[i].a;
    for(int i=1; i<=n; i++) cin >> m[i].x;
    sort(m+1,m+n+1);
    ll b,y,r,s;
    ll dir=1;
    while(q--) {
        cin >> b >> y >> r;
        dir=1;
        s=n+1;
        for(int i=1; i<=n; i++) vis[i]=0;
        for(int i=1; i<=n; i++) {
            if(m[i].x >= y) {
                s=i;
                break;
            }
        }
        
        if(s==n+1) {
            cout << b << ' ';
            continue;
        }
        r-=abs(m[s].x-y);
        y=m[s].x;
        ll cnt=0;
        while(r>=0) {
            if(m[s].a<=b) {
                b+=m[s].a;
                vis[s]=1;
                cnt=0;
            }else {
                dir=(-dir);
                cnt++;
            }
            if(cnt>=2) break;
            s+=dir;
            while(1<=s&&s<=n&&vis[s]) s+=dir;
            if(s==0||s==n+1) break;
            r-=abs(m[s].x-y);
            y=m[s].x;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
ll dp[N],dis[N],s[N];
void C() {
    cin >> n >> q;
    for(int i=1; i<=n; i++) cin >> m[i].a;
    for(int i=1; i<=n; i++) cin >> m[i].x;
    sort(m+1,m+n+1);
    ll tot=1, st=1;
    for(int i=1; i<=n; i++) {
        dis[i]=m[i].x;
        s[i]=s[i-1]+m[i].a;
        if(tot<m[i].a) st+=(m[i].a-tot),tot=m[i].a;
        dp[i]=st;
        tot+=m[i].a;
    }
    ll b,y,r;
    while(q--) {
        cin >> b >> y >> r;
        ll x=upper_bound(dp+1,dp+n+1,b)-dp-1;
        if(x==0) {
            cout << b << ' ';
            continue;
        }
        ll t=upper_bound(dis+1,dis+n+1, y+r)-dis-1;
        cout << s[min(t,x)]+b<< ' ';
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0), cout.tie(0)->sync_with_stdio(0);
    cin >> c >> t;
    if(15<=c && c<=17) while(t--) C();
    else while(t--) solve();
    return 0;
}