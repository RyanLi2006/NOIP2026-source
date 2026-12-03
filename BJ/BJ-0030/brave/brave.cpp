#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T,n,Q,a[600005],X[600005],Y,c[600005],cnt;
int pre[600005],nxt[600005],BIT[600005];
ll R,B,sum[600005];
inline void upd(int x,int y){
    while(x <= cnt){
        BIT[x] = max(BIT[x],y);
        x += (x & (-x));
    }
}
inline int qry(int x){
    int an = -n - 1;
    while(x){
        an = max(an,BIT[x]);
        x -= (x & (-x));
    }
    return an;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while(T--){
        cin >> n >> Q;
        cnt = 0;
        for(int i = 1;i <= n;i++) cin >> a[i],c[++cnt] = a[i];
        for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
        for(int i = 1;i <= n;i++) cin >> X[i];
        sort(c + 1,c + cnt + 1);
        cnt = unique(c + 1,c + cnt + 1) - c - 1;
        for(int i = 0;i <= cnt + 1;i++) BIT[i] = 0;
        for(int i = 1;i <= n;i++){
            int t = upper_bound(c + 1,c + cnt + 1,a[i] * 2) - c;
            pre[i] = qry(cnt - t + 1);//>=t
            if(pre[i] < 0) pre[i] = 0;
            t = lower_bound(c + 1,c + cnt + 1,a[i]) - c;
            upd(cnt - t + 1,i);
        }
        for(int i = 0;i <= cnt + 1;i++) BIT[i] = -n - 1;
        for(int i = n;i > 0;i--){
            int t = upper_bound(c + 1,c + cnt + 1,a[i] * 2) - c;
            nxt[i] = -qry(cnt - t + 1);//>=t
            t = lower_bound(c + 1,c + cnt + 1,a[i]) - c;
            upd(cnt - t + 1,-i);
            //cerr << i << '*' << pre[i] << '*' << nxt[i] << ' ';
        }
        while(Q--){
            cin >> B >> Y >> R;
            int nl,nr;
            nl = lower_bound(X + 1,X + n + 1,Y) - X;
            nr = nl - 1;
            while(1){
                int flg = 0;
                //cerr << nl << '*' << nr << ':';
                R -= X[nr + 1] - Y,Y = X[nr + 1];
                while(nr < n && B >= a[nr + 1]){
                    flg = 1;
                    int t = nxt[nr + 1];
                    if(t > n || X[t] - Y > R){
                        t = upper_bound(X + 1,X + n + 1,Y + R) - X - 1;
                        //cerr << t << '@';
                        B += sum[t] - sum[nr];
                        R = 0;
                        break;
                    }else{
                        B += sum[t - 1] - sum[nr];
                        R -= X[t] - Y;
                        nr = t - 1;
                        Y = X[t];
                    }
                    //cerr << t << '!' << R <<'!' << Y << ' ';
                }
                if(nr >= n || nl <= 1 || R < Y - X[nl - 1]) break;
                R -= Y - X[nl - 1],Y = X[nl - 1];
                //cerr << R << '?';
                while(nl > 1 && B >= a[nl - 1]){
                    flg = 1;
                    int t = pre[nl - 1];
                    if(t < 1 || Y - X[t] > R){
                        t = lower_bound(X + 1,X + n + 1,Y - R) - X;
                        //cerr << t << '@';
                        B += sum[nl - 1] - sum[t - 1];
                        R = 0;
                        break;
                    }else{
                        B += sum[nl - 1] - sum[t];
                        R -= Y - X[t];
                        nl = t + 1;
                        Y = X[t];
                    }
                    //cerr << t << '!' << R <<'!' << Y << ' ';
                }
                if(!flg || nl <= 1 || R < X[nr + 1] - Y) break;
                //break;
            }
            cout << B << ' ';
        }
        cout << '\n';
    }
    return 0;
}
