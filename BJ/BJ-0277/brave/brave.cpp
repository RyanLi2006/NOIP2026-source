#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 7;
const int M = 4000;
int n,q,a[N],x[N],pre2[N],s[N],ans[N];
struct Tim{
    int v,tim;
};
Tim f[N],nxt[N],pre[N],mp[N][2],tim[N];
struct Data{
    int b,y,t,id;
}data[N];
bool cmp(Data x,Data y){
    return x.b < y.b;
}
void solve(int c){
    cin >> n >> q;
    for (int i = 1;i <= n;i++) {
        cin >> a[i];
        s[i] = s[i - 1] + x[i];
        nxt[i].v = i + 1;
        pre[i].v = i - 1;
        nxt[i].tim = 1;
        pre[i].tim = 1;
        f[i].v = 0;
        f[i].tim = 1;
        mp[i][0].v = 0;
        mp[i][1].v = 0;
        mp[i][0].tim = 1;
        mp[i][1].tim = 1;
    }
    for (int i = 1;i <= n;i++) {
        cin >> x[i];

    }
    x[n + 1] = 1e18 + 7;
    x[0] = -(1e18 + 7);
    int r = 0;
    for (int i = 1;i <= q;i++) {
        cin >> data[i].b >> data[i].y >> data[i].t;
        data[i].id = i;
    }
    sort(data + 1,data + q + 1,cmp);
    for (int i = 1;i <= q;i++){
        int b = data[i].b,y = data[i].y,t = data[i].t,op = 1,ok = 0;
        int sta = lower_bound(x + 1,x + n + 1,y) - x;
        pre2[i] = sta;
        if (x[sta] - y > t){
            ans[data[i].id] =  b;
            continue;
        }
        t -= (x[sta] - y);
        y = x[sta];
        while (t >= 0){
            if ((y > x[n] && op == 1) || (y < x[1] && op == 0)) break;
            if (sta == n && b >= a[sta] && op == 1){
                if(!f[sta].v || f[sta].tim != i) ans[data[i].id] = b + a[sta];
                else ans[data[i].id] =  b;
                ok = 1;
               // cout <<"here";
                break;
            }
            if (sta == 1 && b >= a[sta] && op == 0){
                if(!f[sta].v || f[sta].tim != i)ans[data[i].id] = b + a[sta];
                else ans[data[i].id] =  b;
                ok = 1;
                //cout << "here";
                break;
            }
            if (f[sta].v &&  op == 1) {
                if (nxt[sta].tim != i){
                    nxt[sta].tim = i;
                    b += abs(s[nxt[sta].v] - s[sta - 1]);
                   // cout << i << " " << "case!" << endl;
                }
                else{
                    b += a[sta];
                }
                sta = nxt[sta].v;
                t -= abs(x[sta] - y);
                y = x[sta];
            }
             if (f[sta].v && op == 0) {
                cout << i << " " << "case!" << endl;
                if (pre[sta].tim != i){
                    pre[sta].tim = i;
                    b += abs(s[pre[sta].v] - s[sta - 1]);

                }
                else{
                    b += a[sta];
                }
                sta = pre[sta].v;
                t -= abs(x[sta] - y);
                y = x[sta];
            }
            if (!f[sta].v && b >= a[sta] && op == 1){
                f[sta].v = 1;
                f[sta].tim = i;
                nxt[pre[sta].v].v = nxt[sta].v;
                nxt[pre[sta].v].tim = i;
                pre[nxt[sta].v].v = pre[sta].v;
                pre[nxt[sta].v].tim = i;
                b += a[sta];
                sta = nxt[sta].v;
                t -= abs(x[sta] - y);
                y = x[sta];
                cout << "case1" << pre[sta].v << " " << b <<endl;
            }
            if (!f[sta].v && b >= a[sta] && op == 0){
               f[sta].v = 1;
                f[sta].tim = i;
                nxt[pre[sta].v].v = nxt[sta].v;
                nxt[pre[sta].v].tim = i;
                pre[nxt[sta].v].v = pre[sta].v;
                pre[nxt[sta].v].tim = i;
                b += a[sta];
                sta = pre[sta].v;
                t -= abs(x[sta] - y);
                y = x[sta];
                cout << "case2" << sta << " " << b <<endl;
            }
            if (b < a[sta] && !f[sta].v){
                if (mp[sta][op].v && mp[sta][op].tim == i) {
                    ans[data[i].id] =  b;
                    ok = 1;
                    break;
                }
                mp[sta][op].v = 1;
                mp[sta][op].tim = i;
                cout << "case3" << op << " "<< sta << " " << pre2[i] << " " << b << endl;
                int z = x[pre2[i]];
                y = x[pre2[i]];
                pre2[i] = sta;
                t -= abs(x[pre2[i]] - x[sta]);
                sta = z;
                op ^= 1;
            }
        }
        //for (int i = 1;i <= n;i++){
         //   cout << "pre" << i << ":" << pre[i].v;
        //    cout << "nxt" << i << ":" << nxt[i].v;
        //}
        //cout << "wrong?" << y << " " << sta << endl;
        if (!ok) ans[data[i].id] =  b;
    }
    for (int i = 1;i <= q;i++) cout << ans[i] << " ";
    cout << "\n";
    return;
}
signed main(){
   // freopen("brave1.in","r",stdin);
   //freopen("brave1.out","w",stdout);
    int c,t;
    cin >> c>>t;
    for (int i = 1;i <= t;i++){
        solve(c);
    }
}
