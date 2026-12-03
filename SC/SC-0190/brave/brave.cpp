#include<bits/stdc++.h>
#define ll long long
// #define int long long
using namespace std;
const int N = 5e5 + 15;
const ll inf = 1e18;
int c,n,q;
int a[N];
ll x[N];
ll pre[N],sub[N];
ll stp[21][N],sts[21][N];
void init(){
    for(int i = 1;i <= n;i ++){
        stp[0][i] = pre[i] - pre[i - 1] * 2;
        sts[0][i] = sub[i] - sub[i + 1] * 2;
    }
    for(int i = 1;i <= 20;i ++) for(int j = 1;j + (1 << i) - 1 <= n;j ++){
        stp[i][j] = max(stp[i - 1][j],stp[i - 1][j + (1 << (i - 1))]);
        sts[i][j] = max(sts[i - 1][j],sts[i - 1][j + (1 << (i - 1))]);
    }
}
ll queryp(int l,int r){
    if(l > r) return inf;
    int d = __lg(r - l + 1);
    return max(stp[d][l],stp[d][r - (1 << d) + 1]);
}
ll querys(int l,int r){
    if(l > r) return inf;
    int d = __lg(r - l + 1);
    return max(sts[d][l],sts[d][r - (1 << d) + 1]);
}
void solve(){
    cin >> n >> q;
    for(int i = 1;i <= n;i ++)
        cin >> a[i];
    for(int i = 1;i <= n;i ++)
        cin >> x[i];
    x[n + 1] = 1e17;
    x[0] = -1e17;
    for(int i = 1;i <= n;i ++)
        pre[i] = pre[i - 1] + a[i];
    pre[n + 1] = pre[n];
    sub[n + 1] = 0;
    for(int i = n;i;i --){
        sub[i] = sub[i + 1] + a[i];
    }
    sub[0] = sub[1];
    init();
    for(int i = 1;i <= q;i ++){
        ll b,t,y;
        cin >> b >> y >> t;
        int lt,rt;
        rt = upper_bound(x + 1,x + 1 + n,y) - x;
        lt = upper_bound(x + 1,x + 1 + n,y) - x - 1;
    //    cout << lt << " " << rt << ":::\n";
        bool face = 0;
        int flg = 0;
        while(t >= 0){
            // if(!face){
            //     int pl = lower_bound(x + 1,x + 1 + n,y) - x;
            //     t -= a[pl] - y;
            // }
            if(!face){
                int l = rt,r = n;
                while(l <= r){
                    int mid = l + r >> 1;
                    if(queryp(rt,mid) > b - pre[rt - 1]) r = mid - 1;
                    else l = mid + 1;
                }
            //    cout << l << " " << r << '\n'; 
                if(r < rt){
					flg = flg * 2 + 1;
					face ^= 1;
					t -= x[r + 1] - y;
                    // if(i == 6){cout << l << " " << r << " " << x[r + 1] << " " << y << '\n';}
					y = x[r + 1];
				}else{
                    ll ts = x[r + 1] - y;
                    if(t < ts){
                        y = y + t;t = 0;
                        int p = upper_bound(x + 1,x + 1 + n,y) - x - 1;
                        b += max(0ll,pre[p] - pre[rt - 1]);
                        break;
                    }
                    flg = 0;
                    b += pre[r] - pre[rt - 1];
                    if(r >= n) break;
                    t -= ts;y = x[r + 1];
                    rt = r + 1;face ^= 1;
                }
            }else{
                int l = 1,r = lt;
                while(l <= r){
                    int mid = l + r >> 1;
                    if(querys(mid,lt) > b - sub[lt + 1]) l = mid + 1;
                    else r = mid - 1;
                }
//                cout << q << " " << l << " " << r << '\n'; 
                if(l > lt){
					flg = flg * 2 + 1;
					face ^= 1;
					t -= y - x[l - 1];
					y = x[l - 1];
				}else{
                    ll ts = y - x[l - 1];
                    if(t < ts){
                        y = y - t;t = 0;
                        int p = lower_bound(x + 1,x + 1 + n,y) - x;
                        b += max(0ll,sub[p] - sub[lt + 1]);
                        break;
                    }
                    flg = 0;
                    b += sub[l] - sub[lt + 1];
                    if(l <= 1) break;
                    t -= ts;y = x[l - 1];
                    lt = l - 1;face ^= 1;
                }
            }
            if(flg == 3) break;
        }
        cout << b << " \n"[i == q];
    }
}
signed main(){
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
   ios::sync_with_stdio(false);
   cin.tie(0);cout.tie(0);
    int T = 1;cin >> c >> T;
    while(T --) solve();
    return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/