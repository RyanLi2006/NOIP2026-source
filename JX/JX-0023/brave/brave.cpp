#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 5e5 + 10;
int c,t;
int n,q;
int sum1[N],sum2[N],x[N],a[N],f1[N],f2[N],st1[N][22],st2[N][22],lg[N];
void build(){
    for (int i = 1; i <= n; i++) st1[i][0] = f1[i],st2[i][0] = f2[i];
    for (int j = 1; j <= 20; j++){
        for (int i = 1; i + (1 << j) - 1 <= n; i++){
            st1[i][j] = max(st1[i][j - 1],st1[i + (1 << (j - 1))][j - 1]);
            st2[i][j] = max(st2[i][j - 1],st2[i + (1 << (j - 1))][j - 1]);
        }
    }
}
int get1(int l,int r){
    int len = lg[r - l + 1] - 1;
    return max(st1[l][len],st1[r - (1 << len) + 1][len]);
}
int get2(int l,int r){
    int len = lg[r - l + 1] - 1;
    return max(st2[l][len],st2[r - (1 << len) + 1][len]);
}
void solve(){
    for (int i = 1; i <= n; i++) sum1[i] = sum2[i] = f1[i] = f2[i] = 0;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    for (int i = 1; i <= n; i++) sum1[i] = sum1[i - 1] + a[i];
    for (int i = n; i >= 1; i--) sum2[i] = sum2[i + 1] + a[i]; 
    for (int i = 1; i <= n; i++) f1[i] = a[i] - sum1[i - 1];
    for (int i = n; i >= 1; i--) f2[i] = a[i] - sum2[i + 1];
    build();
    while(q--){
        int b,y,r2,ans = 0;
        cin >> b >> y >> r2; // attack pos time 
        if (y > x[n]){
            cout << b << " ";
            continue;
        }
        int r = upper_bound(x+1,x+n+1,y) - x,l = r - 1;
        int now = 1,nowx = y,fff = 0;
     //   cout << l << " " << r << '\n';
        while(1){
            if (now == 1){
                int ll = r,anss = 0,rr = n;
                if (x[n] - nowx <= r2){
                    rr = n;
                }else{
                    rr = upper_bound(x+1,x+n+1,nowx + r2) - x - 1;
                }
                
                int xx1 = ll,xx2 = rr;
                if (xx2 < xx1){ans = b;break;}
                ll = 1,rr = (xx2 - xx1) + 1;
                while(ll <= rr){
                    int mid = (ll + rr) >> 1;
                    if (get1(r,r + mid - 1) + sum1[r - 1] <= b) anss = mid,ll = mid + 1;
                    else rr = mid - 1;
                }
              //  cout << l << " " << r << " " << anss << '\n';
                if (xx2 == n && anss == xx2 - xx1 + 1){
                    b+=(sum1[r + anss - 1] - sum1[r - 1]);
                    ans = b;
                    break;
                }
                if (fff > 0 && anss == 0){
                    ans = b;
                    break;
                }else{
                    b+=sum1[anss + r - 1] - sum1[r - 1];
                    r2-=(x[r + anss] - nowx);   
                    r = r + anss;
                    nowx = x[r];
                }
                now^=1;
            }else{
                if (l == 0){
                    ans = b;
                    break;
                }
                int rr = l,ll = 1;
                if (nowx - x[1] <= r2){
                    ll = 1;
                }else{
                    ll = lower_bound(x+1,x+n+1,nowx - r2) - x;
                }
                int xx1 = ll,xx2 = rr,anss = 0;
                if (xx1 > xx2){ans = b;break;}
                ll = 1,rr = (xx2 - xx1 + 1);
                while(ll <= rr){
                    int mid = (ll + rr) >> 1;
                    if (get2(l - mid + 1,l) + sum2[l + 1] <= b) anss = mid,ll = mid + 1;
                    else rr = mid - 1;
                }
              //  cout << l << " " << r << " " << anss << '\n';
                if (xx1 == 1 && anss == (xx2 - xx1 + 1)){
                    b+=sum2[1] - sum2[l + 1];
                    ans = b;
                    break;
                }
                if (fff > 0 && anss == 0){
                    ans = b;
                    break;
                }else{
                    b+=sum2[l - anss + 1] - sum2[l + 1];
                    r2-=(nowx - x[l - anss]);
                    l = l - anss;
                    nowx = x[l];
                }
                now^=1;
            }
            if (r2 <= 0){
                ans = b;
                break;
            }
            fff++;
        }
        cout << ans << " ";
    }
    cout << '\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for (int i = 1; i <= N - 10; i++) lg[i] = lg[i - 1] + (i == (1 << lg[i - 1]));
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}