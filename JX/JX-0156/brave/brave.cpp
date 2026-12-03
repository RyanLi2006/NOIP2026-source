#include <bits/stdc++.h>
#define il inline
#define int ll
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
namespace my_space{
    const int maxn = 5e5+50;
    //QWQ
    int n,q;
    int b,y,r;
    int c,t;
    int a[maxn];
    int pos[maxn];
    int cnt[maxn];
    int ps[2];//0:lft 1:rgt
    const int inf = 2e9-50;
    il void moni(){
        for(int i = 1;i<=n;i++) cnt[i] = 0;
        int now = lower_bound(pos+1,pos+1+n,y)-pos;
        r -= pos[now]-y;
        ps[1] = now;
        ps[0] = now-1;
        int id = 1;
        while(cnt[ps[id]]<2 && r>=0 && ps[id]>0 && ps[id]<=n && pos[ps[id]]<inf){
            if(a[ps[id]]<=b){
                b += a[ps[id]];
                int nw;
                if(id == 1) nw = ps[id]+1;
                else nw = ps[id]-1;
                r -= abs(pos[ps[id]]-pos[nw]);
                ps[id] = nw;
            } else{
                cnt[ps[id]] ++;
                id ^= 1;
                r -= abs(pos[ps[0]]-pos[ps[1]]);
            }
        }
        cout << b << ' ';
    }
    il int moni2(){
        for(int i = 1;i<=n;i++) cnt[i] = 0;
        int now = lower_bound(pos+1,pos+1+n,y)-pos;
        r -= pos[now]-y;
        ps[1] = now;
        ps[0] = now-1;
        int id = 1;
        while(cnt[ps[id]]<2 && r>=0 && ps[id]>0 && ps[id]<=n && b<=30){
            if(a[ps[id]]<=b){
                b += a[ps[id]];
                int nw;
                if(id == 1) nw = ps[id]+1;
                else nw = ps[id]-1;
                r -= abs(pos[ps[id]]-pos[nw]);
                ps[id] = nw;
            } else{
                cnt[ps[id]] ++;
                id ^= 1;
                r -= abs(pos[ps[0]]-pos[ps[1]]);
            }
            if(ps[id]<0) break;
            if(ps[id]>n) break;
        }
        return id;
    }
    int sum[maxn];
    il void work(){
        cin >> n >> q;
        for(int i = 1;i<=n;i++){
            cin >> a[i];
        }
        pos[0] = pos[n+1] = 2e9;
        for(int i = 1;i<=n;i++){
            cin >> pos[i];
        }
        for(int i = 1;i<=q;i++){
            cin >> b >> y >> r;
            moni();
        }
        cout << endl;
    }
    il void work2(){
        cin >> n >> q;
        for(int i = 1;i<=n;i++) sum[i] = 0;
        for(int i = 1;i<=n;i++){
            cin >> a[i];
            sum[i] = sum[i-1]+a[i];
        }
        pos[0] = pos[n+1] = 2e9;
        for(int i = 1;i<=n;i++){
            cin >> pos[i];
        }
        int id;
        for(int i = 1;i<=q;i++){
            cin >> b >> y >> r;
            id = moni2();
            if(r>=0 && b>=30){
                if(id == 0){
                    int ans = ps[id];

                    int lf = 1,rg = ps[id];
                    while(lf<=rg){
                        int mid = (lf+rg) >> 1;
                        if(pos[ps[id]]-pos[mid]<=r){
                            ans = mid;
                            rg = mid-1;
                        } else lf = mid+1;
                    }
                    //cerr << n << ' ' << ps[0] << endl;
                    if(ans-1>=0) b += sum[ps[id]]-sum[ans-1];
                }else{
                    int ans = ps[id];
                    int lf = ps[id],rg = n;
                    while(lf<=rg){
                        int mid = (lf+rg) >> 1;
                        if(pos[mid]-pos[ps[id]]<=r){
                            ans = mid;
                            lf = mid+1;
                        } else rg = mid-1;
                    }
                    if(ps[id]-1>=0) b += sum[ans]-sum[ps[id]-1];
                }
            }
            cout << b << ' ';
        }
        cout << endl;
    }
    signed main(){
        ios::sync_with_stdio(0);
        cin.tie(0);cout.tie(0);
        cin >> c >> t;
        while(t--){
            if(c<=9) work();
            else work2();
        }
        return 0;
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    my_space::main();
    return 0;
}
