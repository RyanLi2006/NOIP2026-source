#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;

int a[N],x[N];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T; cin>>c>>T;
    if(c>=15&&c<=17){
        while(T--){
            int n,q; cin>>n>>q;
            for(int i=1;i<=n;i++) scanf("%lld",a+i);
            for(int i=1;i<=n;i++) scanf("%lld",x+i);
            while(q--){
                int b,y,R; cin>>b>>y>>R;
                int mx=y+R;
                int pos=lower_bound(x+1,x+1+n,mx)-x;
                for(int i=1;i<=pos;i++){
                    if(b<a[i]) break;
                    b+=a[i];
                }
                cout<<b<<" ";
            }
            puts("");
        }
        return 0;
    }
    while(T--){
        int n,q; cin>>n>>q;
        for(int i=1;i<=n;i++) scanf("%lld",a+i);
        for(int i=1;i<=n;i++) scanf("%lld",x+i);
        while(q--){
            bool fc=1;
            int b,y,R; scanf("%lld%lld%lld",&b,&y,&R);
            if(x[n]<y){
                cout<<b<<" ";
                continue;
            }
            int pos=lower_bound(x+1,x+1+n,y)-x;
            int r=pos,l=pos-1;
            bool fl=0,fr=0;
            while(1){
                if(fc){
                    int t=x[r]-y;
                    if(t>R) break;
                    if(b>=a[r]) b+=a[r],r++,fr=0;
                    else fc=0,fr=1;
                    if(fr) y=x[r];
                    else y=x[r-1];
                    R-=t;
                }
                else{
                    int t=y-x[l];
                    if(t>R) break;
                    if(b>=a[l]) b+=a[l],l--,fl=0;
                    else fc=1,fl=1;
                    if(fl) y=x[l];
                    else y=x[l+1];
                    R-=t;
                }
                if(l==0&&fc==0) break;
                if(r==n+1&&fc==1) break;
                if(R==0) break;
                if(fl&&fr) break;
            }
            cout<<b<<" ";
        }
        puts("");
    }
    return 0;
}