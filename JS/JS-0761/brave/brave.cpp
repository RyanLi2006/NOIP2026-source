#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5;
int c,t,n,q,a[N+5],x[N+5],b[N+5],y[N+5],r[N+5],v[N+5],ne[N+5],d[N+5],fv[N+5],fn[N+5],fd[N+5];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        bool f=true,ff=true;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            v[i]=v[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
            d[i]=x[i]-x[1];
        }
        for(int i=1;i<=q;i++){
            cin >> b[i] >> y[i] >> r[i];
            if(y[i]>=x[1]){
                f=false;
            }
            if(y[i]!=y[1]){
                ff=false;
            }
        }
        if(f){
            for(int i=1;i<=n;i++){
                ne[i]=max(ne[i-1],a[i]-v[i-1]);
            }
            for(int i=1;i<=q;i++){
                int tb=upper_bound(ne+1,ne+n+1,b[i])-ne-1;
                int tr=upper_bound(d+1,d+n+1,r[i]-(x[1]-y[i]))-d-1;
                //cout << v[min(tb,tr)]+b[i] << " ";
            }
            //cout << "\n";
        }else if(ff){
            int p=y[1];
            int tp=upper_bound(x+1,x+n+1,p)-x,tt=1,cnt=0,st=tp;
            v[tp-1]=0,ne[tp-1]=0;
            for(int i=tp;i<=n;i++){
                v[i]=v[i-1]+a[i];
                d[i]=x[i]-x[tp];
                ne[i]=max(ne[i-1],a[i]-v[i-1]);
            }
            fv[1]=a[tp-1],fn[1]=a[tp-1],fd[1]=0;
            for(int i=2;i<=tp-1;i++){
                fv[i]=fv[i-1]+a[tp-i],fd[i]=x[tp-1]-x[tp-i],fn[i]=max(fn[i-1],a[tp-i]-fv[i-1]);
            }
            for(int i=1;i<=q;i++){
                r[i]-=x[tp]-y[i];
                int tb=upper_bound(ne+tp,ne+n+1,b[i])-ne-1;
                int tr=upper_bound(d+tp,d+n+1,r[i])-d-1;
                if(tr<=tb){
                    cout << v[min(tb,tr)]+b[i] << " ";
                }else{
                    r[i]-=x[tb+1]-x[tp-1],b[i]+=v[tb];
                    tb=upper_bound(fn+1,fn+tp,b[i])-fn-1;
                    tr=upper_bound(fd+1,fd+tp,r[i])-fd-1;
                    cout << b[i]+fv[min(tb,tr)] << " ";
                }
            }
            cout << "\n";
        }
    }
    return 0;
}