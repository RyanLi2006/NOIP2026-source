#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool st;
const int N = 1e6 + 9;
const ll inf = 1e18;
ll n, q, tot;
struct node{
    ll b, x, pos;
}a[N];
ll ans;
ll T[N], B[N];
ll x[N], temp[N], b[N], y[N], r[N], s[N], pos[N];
ll rnow, rt;
struct ST{
    ll st[N][25];
    void clear(){
        for(int i=0; i<=2*tot; ++i){
            st[i][0] = -inf;
        }
    }
    void init(){
        for(int j=1; j<=20; ++j){
            for(int i=1; i<=tot; ++i){
                st[i][j] = max(st[i][j-1],st[i+(1<<j-1)][j-1]);
            }
        }
    }
    ll query(int l, int r){
        if(r<l) return -inf;
        //cout << "ll = "<<l<<"rr = "<<r<<endl;
        int k = log2(r-l+1);
        //cout << "qqq "<<r-(1<<k)+1<<endl;
        //cout << "k = "<<k<<endl;
        return max(st[l][k],st[r-(1<<k)+1][k]);
    }
}stR, stL;
bool ed;
inline void solver(ll now, ll tt, ll nowb, ll L){
    //cout << "R ju\n";
    //cout << "now = "<<now<<" t = "<<tt<<endl;
    ll l = now, r = tot, res = now;
    while(l<=r){
        ll mid = l + r >> 1;
        if(pos[mid]-pos[now]<=tt) 
            res = mid, l = mid + 1;
        else r = mid - 1;
    }
    ll tR = res;
    if(tR==now) return;
    if(tR<=L) return;
    //cout << "tR = "<<tR<<endl;
    l = L, r = tot, res = L;
    //cout << "l = "<<l << " r = "<<r<<endl;
    while(l<=r){
        ll mid = l + r >> 1;
        //cout << "mid = "<<mid << endl;
        //cout << "q = "<<stR.query(now+1,mid)<<endl;
        //cout << "bb = "<<nowb-s[now]<<endl;
        if(stR.query(L+1,mid)<=-s[now]+nowb){
            res = mid, l = mid + 1;
        }else r = mid - 1;
    }
    //cout << "res = "<<res<<endl;
    //cout << "L = "<<L<<endl;
    if(tR<=res){
        rt = 0;
        ans += s[tR]-s[L];
    }else{
        rt = tt - T[res+1] + T[now];
        ans += s[res]-s[L];

        rnow = res + 1;
    }
}

inline void solvel(ll now, ll tt, ll nowb, ll R){
    //cout << "L ju\n";
    //cout << "now = "<<now<<" t = "<<tt<<endl;
    ll l = 1, r = now, res = now;
    while(l<=r){
        ll mid = l + r >> 1;
        if(pos[now]-pos[mid]<=tt) 
            res = mid, r = mid - 1;
        else l = mid + 1;
    }
    ll tL = res;
    if(tL==now) return;
    if(tL>=R) return;
    l = 1, r = R, res = R;
    while(l<=r){
        ll mid = l + r >> 1;
        //cout << "s[now-1 = "<<s[now-1] << endl;
        //cout << "mid = "<<mid<<" fal = "<<stL.query(mid,now)<<endl;
        if(stL.query(mid,R-1)<=s[now-1]+nowb){
            res = mid, r = mid - 1;
        }else l = mid + 1;
    }
    //cout << "tL = "<<tL<<endl;
    //cout << "res = "<<res<<endl;
    //cout << "R = "<<R<<endl;
    if(tL>=res){
        rt = 0;
        ans += s[R-1]-s[tL-1];
    }else{
        rt = tt - T[now] + T[res-1];
        ans += s[R-1]-s[res-1];
        //cout << "anss = "<<ans<<endl;
        rnow = res-1;
    }
}
ll rr = 0, LL;
ll prel, prer;
inline void solve(ll now, ll nowb, ll tt){
    prel = prer = 0;
    rnow = now, rt = tt, rr = now, LL = now;
    //cout << "LLLLL = "<<LL<<endl;
    while(1){
        solver(rnow,rt,nowb,rr);
        rr = max(rr,rnow-1);
        if(rt<=0) return;
        if(rnow==tot+1) return;
        if(rnow==now) return;
        if(rnow==prer) return;
        //cout << "rnow = "<<rnow<<endl;
        prer = rnow;
        //cout << "mid ans = "<<ans<<endl;
        solvel(rnow,rt,nowb,LL);
        LL = min(LL,rnow+1);
        if(rt<=0) return;
        if(rnow<=0) return;
        if(rnow==now) return;
        if(rnow==prel) return;
        prel = rnow;
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int id, Ti; cin >> id >> Ti;
    for(int uu=1; uu<=Ti; ++uu){
        cin >> n >> q;
        for(int i=1; i<=n; ++i) cin >> a[i].b;


        for(int i=1; i<=n; ++i){
            cin >> a[i].pos;
            temp[++tot] = a[i].pos;
        }
        for(int i=1; i<=q; ++i){
            cin >> b[i] >> y[i] >> r[i];
            temp[++tot] = y[i];
        }
        //if(uu==2407){
        //    cout << n << ' ' << q << endl;
        //    for(int i=1; i<=n; ++i) cout << a[i].b << ' '; cout << endl;
        //    for(int i=1; i<=n; ++i) cout << a[i].pos << ' '; cout << endl;
         //   for(int i=1; i<=q; ++i) cout << b[i] << ' ' << y[i] << ' ' << r[i] << endl;
        //}


        sort(temp+1, temp+tot+1);
        tot = unique(temp+1,temp+tot+1)-temp-1;
        for(int i=1; i<=n; ++i){
            ll xx = a[i].pos;
            a[i].x = lower_bound(temp+1, temp+tot+1, a[i].pos) - temp;
            pos[a[i].x] = xx;
        }
        sort(a+1, a+n+1, [](node o1, node o2){return o1.pos<o2.pos;});


        for(int i=1; i<=n; ++i) B[a[i].x] = a[i].b;


        for(int i=1; i<=q; ++i){
            ll xx = y[i];
            y[i] = lower_bound(temp+1, temp+tot+1, y[i]) - temp;
            //cout << "y "<<i<<" = "<<y[i]<<endl;
            pos[y[i]] = xx;
        }
        for(int i=1; i<=tot; ++i){
            T[i] = T[i-1] + pos[i] - pos[i-1];
            s[i] = s[i-1] + B[i];
            //cout << "pos "<<i<<" = "<<pos[i]<<endl;
            //cout << "T "<<i<<" = "<<T[i]<<endl;
        }

        stR.clear(); stL.clear();
        for(int i=1; i<=tot; ++i){
            stR.st[i][0] = B[i] - s[i-1];
            stL.st[i][0] = B[i] + s[i];
        }
        //cout << "stL::";
        //for(int i=1; i<=tot; ++i) cout << stL.st[i][0] << ' '; cout << endl;
        stR.init();
        stL.init();


        //cout << "query : " << stL.query(3,6) << endl;

        for(int i=1; i<=q; ++i){
            //cout << "q = "<<i<<endl;
            ans = b[i];
            solve(y[i],b[i],r[i]);
            cout << ans << ' '; ans = 0;

        }cout << endl;

        for(int i=1; i<=tot; ++i){
            a[i] = {0,0,0};
            b[i] = y[i] = pos[i] = B[i] = temp[i] = 0;
            s[i] = T[i] = r[i] = 0;
        }tot = 0;

    }
    //cerr<<(&st-&ed)/1024.0/1024<<endl;
}