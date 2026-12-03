#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10,M = 19;
const long long INF = 1e15;
typedef long long ll;
bool st;
int c,T;
int n,q;
int nxt[N],lst[N];
ll a[N],x[N];
int f[19][N],g[19][N];
int fnxt[19][N],flst[19][N];
ll s[N];
bool ed;
int stk[N],top = 0;;
inline ll sum(int l, int r){return s[r] - s[l-1];}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    // cerr << fabs((&ed-&st)/1024.0/1024.0) << "MB\n";
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        s[0] = 0;
        for(int i = 1; i <= n ; ++ i)cin >> a[i],s[i] = s[i-1] + a[i];
        for(int i = 1; i <= n ; ++ i)cin >> x[i];
        a[n+1] = a[0] = INF;
        x[n+1] = x[n],x[0] = x[1];
        top = 0;
        stk[++top] = n+1;
        for(int i = n; i >= 1 ; -- i){
            while(a[stk[top]] <= a[i])top--;
            nxt[i] = stk[top];
            stk[++top] = i;
        }
        top = 0;stk[++top] = 0;
        for(int i = 1; i <= n ; ++ i){
            while(a[stk[top]] <= a[i])top--;
            lst[i] = stk[top];
            stk[++top] = i;
        }
        // cerr << 1.0*clock()/CLOCKS_PER_SEC << "\n";
        // for(int i = 1; i <= n ; ++ i)cout << nxt[i] << " ";
        // cout << "\n";
        // for(int i = 1; i <= n ; ++ i)cout << lst[i] << " ";
        // cout << "\n";
        for(int i = 1; i <= n; ++ i)f[0][i] = g[0][i] = a[i],fnxt[0][i] = nxt[i],flst[0][i] = lst[i];
        for(int j = 0; j <= 18 ; ++ j){
            fnxt[j][n+1] = n+1,flst[j][0] = 0;
        }
        for(int j = 1; j <= 18 ; ++ j){
            for(int i = 1; i <= n; ++ i){
                fnxt[j][i] = fnxt[j-1][fnxt[j-1][i]];
                flst[j][i] = flst[j-1][flst[j-1][i]];
            }
        }
        int lgm = 0;
        for(int j = 1; j <= 18; ++ j){
            if((1<<j) > n)break;
            lgm = j;
            for(int i = 1; i <= n ; ++ i){
                f[j][i] = max(1ll*f[j-1][i],1ll*f[j-1][fnxt[j-1][i]] - sum(i,fnxt[j-1][i]-1));
            }
            for(int i = n ; i >= 1; -- i){
                g[j][i] = max(1ll*g[j-1][i],1ll*g[j-1][flst[j-1][i]] - sum(flst[j-1][i]+1,i));
            }
        }
        // cerr << 1.0*clock()/CLOCKS_PER_SEC << "\n";
        // for(int j = 0; j <= 2 ; ++ j){
        //     for(int i = 1; i <= n ; ++ i)cout << f[i][j] << " ";
        //     cout << "\n";
        // }
        while(q--){
            int y;
            ll r,b,ans = 0;
            cin >> b >> y >> r;
            if(y > x[n]){
                cout << b << " ";
                continue;
            }
            int ry = y, ly = y;
            int id = 0;
            while(true){
                ++id;
                int cnt = 0;
                int u = lower_bound(x+1,x+n+1,ry) - x;
                int rt = u;
                r -= (ry - ly);
                if(r < 0){
                    cout << b << " ";
                    // cerr << "OUTOFR";
                    break;
                }else if(r == 0 && id > 1){
                    cout << b + ((b >= a[u])?(a[u]):0) << " ";
                    // cerr << "OUTOFR";
                    break;
                }
                ll cval = b;
                for(int j = lgm; j >= 0; -- j){
                    if(u == n+1)break;
                    if(f[j][u] <= cval){
                        cval += sum(u,fnxt[j][u]-1);
                        u = fnxt[j][u];
                    }
                }
                int cpos = x[u];
                // cerr << "qry:" << b << " " << y << " " << r << "\n";
                // cerr << u << " " << x[u] << ":" << y << "\n";
                // cerr << "rght:" << ry << "->" << cpos << " " << cval << "\n";
                // cerr << u << " " << rt <<  "\n";
                if(cpos-ry > r){
                    int v = upper_bound(x+1,x+n+1,ry+r)-x;
                    // cerr << cpos << " " << v << ":" << x[v] << " " << y+r << "\n";
                    ans = b + (rt == v ? 0 : sum(rt,v-1));
                    cout << ans << " ";
                    break;
                }
                r -= cpos - ry;
                // cerr << id << ":afrt:" << r << "\n";
                if(u == n+1){
                    // cerr << "REACHED RIGHT BOUND\n";
                    cout << cval << " ";
                    break;
                }
                ry = cpos;
                b = cval;
                if(u == rt)cnt++;
                if(rt == 1){
                    // cerr << "STARTED FROM BEG\n";
                    cout << cval << " ";
                    break;
                }
                r -= (ry-ly);
                // cerr << "min-" << "ftl" << " " << r << " " << b << " " << cval << "\n";
                u = upper_bound(x+1,x+n+1,ly)-x-1;rt = u;
                if(r < 0){
                    // cerr << "OUTOFR";
                    cout << b << " ";
                    break;
                }else if(r == 0 && id > 1){
                    cout << b + (b >= a[u])*a[u] << " ";
                    // cerr << "OUTOFR";
                    break;
                }
                for(int j = lgm ; j >= 0 ; -- j){
                    if(u == 0)break;
                    if(g[j][u] <= cval){
                        cval += sum(flst[j][u]+1,u);
                        u = flst[j][u];
                    }
                }
                cpos = x[u];
                // cerr << "lft:" << u << " " << x[u] << " " << ly << "\n";
                // cerr << "lft:" << ly << "->" << cpos << " " << cval << "\n";
                // cerr << rt << " " << u << " " << x[u] << " " << cpos << "\n";
                if(abs(cpos - ly) > r){
                    int v = lower_bound(x+1,x+n+1,ly-r)-x;
                    // cerr << cpos << " " << v << ":" << x[v] << " " << y-r << "\n";
                    ans = b + (v > rt ? 0 : sum(v,rt));
                    cout << ans << " ";
                    break;
                }
                if(u == 0){
                    cout << cval << " ";
                    break;
                }
                r -= (ly - cpos);
                ly = cpos; b = cval;
                // cerr << id << ":aflf:" << r << "\n";
                if(u == rt)++cnt;
                // cerr << "cnt:" << cnt << "\n";
                if(cnt >= 2){
                    cout << cval << " ";
                    break;
                }
            }
        }
        cout << "\n";
    }
    return 0;
}
