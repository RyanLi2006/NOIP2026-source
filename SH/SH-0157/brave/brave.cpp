#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int st[20][600000];
int sum[600000];
int a[600000];
int query(int l,int r){
    int k = __lg(r-l+1);
    return max(st[k][l], st[k][r-(1<<k)+1]);
}
int n;
int yoimiya(int pos,int x){
    int l = 1, r = pos, res = 0;
    while(l<=r){
        int mid = (l+r)>>1;
        if(query(mid, pos) > x) l = mid + 1, res = mid;
        else r = mid - 1; 
    }
    return res;
}
int vesna(int pos,int x){
    int l = pos, r = n, res = n+1;
    while(l<=r){
        int mid = (l+r)>>1;
        if(query(pos, mid) > x) r = mid - 1, res = mid;
        else l = mid + 1;
    }
    return res;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0); cout.tie(0); ios::sync_with_stdio(0);
    int t; cin>>t; cin>>t;
    while(t--){
        int q;cin>>n>>q;
        for(int i=0;i<=n+1;i++)st[0][i] = sum[i] = a[i] = 0; 
        for(int i=1;i<=n;i++) cin>>st[0][i], sum[i] = sum[i-1] + st[0][i];
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=19;i++) for(int j=1;j+(1<<i)-1<=n;j++) st[i][j] = max(st[i-1][j], st[i-1][j+(1<<(i-1))]);
        while(q--){
            int x,y,z; cin>>x>>y>>z;
            int d = 1, l, r;
            int pos = lower_bound(a+1,a+n+1,y) - a;
            if(pos == n+1){
                cout << x << ' '; continue;
            }
            r = pos; l = pos - 1;
            int flag = 0;
            while(1){
                if(flag == 3) break;
                if(d){
                    if(z < a[r]-y) break;
                    z -= a[r]-y; y = a[r];
                    int res = vesna(r, x);
                    //cout << res << ':' << l << ' ' << r << endl;
                    if(res == r){
                        flag ++; d = 0; continue;
                    }
                    if(z < a[res-1]-y){
                        int migrate = upper_bound(a+1,a+n+1,y+z) - a - 1;
                        if(migrate >= r) x += sum[migrate] - sum[r-1];
                        break;
                    }
                    //cout << "OK" << endl;
                    if(res == n+1 || z < a[res]-y){
                        x += sum[res-1] - sum[r-1]; break;
                    }
                    x += sum[res-1] - sum[r-1];
                    z -= a[res]-y; y = a[res];
                    r = res; flag = 0;
                }
                else{
                    if(l == 0) break;
                    if(z < y-a[l]) break;
                    z -= y-a[l]; y = a[l];
                    int res = yoimiya(l, x);
                    if(res == l){
                        flag ++; d = 1; continue;
                    }
                    if(z < y-a[res+1]){
                        int migrate = lower_bound(a+1,a+n+1,y-z) - a;
                        if(migrate <= l) x += sum[l] - sum[migrate-1];
                        break;
                    }
                    if(res == 0 || z < y-a[res]){
                        x += sum[l] - sum[res]; break;
                    }
                    x += sum[l] - sum[res]; z -= y-a[res]; y=a[res]; l = res; flag = 0;
                }
                //cout << ':' << x << ' ' << y << ' ' << z << ' ' << d << endl;
            }
            cout << x << ' ';
        }
        cout << endl;
    }
}