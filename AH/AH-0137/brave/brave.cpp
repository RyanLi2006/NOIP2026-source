#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T;
int n, q;
const int N = 5e5+5;
int a[N], x[N], pre[N];
bool vis[N];
void doA(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--){
        int L = n, R = 0;
        int b, y, r; cin >> b >> y >> r; r++;
//        cout << b << y << r << '\n';
        int f = 1;
        while(r--){
            int ny = lower_bound(x+1, x+n+1, y) - x;
            if(x[ny] == y){
//                cout << y << '\n';
                L = min(L, ny);
                R = max(R, ny);
                vis[ny] = true;
                if(b >= a[ny]) b += a[ny];
                else f = -f;
            }
            y += f;
            if(a[ny-1] > b && b < a[ny]) break;
            if((y > x[n] && f > 0) || (y < x[1] && f < 0)) break;
        }
        cout << b << ' ';
    }
}
void solA(){ while(T--) doA(), cout << '\n'; }

int d[N];
struct Qry{ int b, y, r, id; } qu[N];
bool cmpq(Qry u, Qry v){ return u.b > v.b; };
int id[N];
bool cmpi(int x, int y){ return d[x] > d[y]; }
int ans[N];
void doC(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
        cin >> a[i], id[i] = i,
        pre[i] = pre[i-1] + a[i],
        d[i] = a[i]-pre[i-1];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= q; i++) cin >> qu[i].b >> qu[i].y >> qu[i].r, qu[i].id = i;
    sort(id+1, id+n+1, cmpi);
    sort(qu+1, qu+q+1, cmpq);
    for(int i = 1, j = 1, nowi = n; i <= q; i++){
        while(j <= n && d[id[j]] > qu[i].b) nowi = min(nowi, id[j++]-1);
        int nowj = upper_bound(x+1, x+n+1, qu[i].y + qu[i].r) - x-1; nowj = max(0ll, nowj);
        ans[qu[i].id] = qu[i].b + pre[min(nowi, nowj)];
    }
    for(int i = 1; i <= q; i++) cout << ans[i] << ' ';
}
void solC(){ while(T--){ doC(); cout << '\n'; } }

void do2(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
        cin >> a[i], id[i] = i,
        pre[i] = pre[i-1] + a[i],
        d[i] = a[i]-pre[i-1];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--){
        int L = n, R = 0;
        int f = 1;
        int b, y, r; cin >> b >> y >> r;
//        cout << b << y << r << '\n';
        L = R = lower_bound(x+1, x+n+1, y)-x; if(x[L]!=y) L--;
        while(r){
            if(a[L] > b && b < a[R]) break;
//            cout << L << ' ' << R << '\n';
            if(f > 0){
                if(R > n) break;
                // go right
                int nxt = R; bool flag = false;
                for(int i = R; i <= n; i++)
                    if(a[i] <= b && x[i] - y <= r) {
                        nxt = i;
                        b += a[i];
                        flag = true;
                    }
                    else break;
                if(flag) {
                    R = nxt+1;
                    if(R > n) break;
                    r -= x[nxt] - y;
                    y = x[nxt];
                }
                else r--;
                f = -f;
            }
            else {
                if(L < 1) break;
                // go left
                int nxt = L; bool flag = false;
                for(int i = L; i; i--)
                    if(a[i] <= b && y - x[i] <= r) {
                        nxt = i;
                        b += a[i];
                        flag = true;
                    }
                    else break;
                if(flag){
                    L = nxt -1;
                    if(L < 1) break;
                    r -= y - x[nxt];
                    y = x[nxt];
                }
                else r--;
                f = -f;
            }
        }
        cout << b << ' ';
    }
}
void sol2(){ while(T--) do2(), cout << '\n'; }

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out","w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> T;
    if(15 <= c && c <= 17) solC();
    else if(c <= 9) solA();
    else sol2();
    return 0;
}
