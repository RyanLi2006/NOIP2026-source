#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,b,y,r;
int x[N],a[N],sum[N],delta[N],maxp[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    if(15<=c&&c<=17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            for(int i=1;i<=n;i++){
                sum[i]=sum[i-1]+a[i];
                delta[i]=a[i]-sum[i-1];
                if(delta[i]>delta[maxp[i-1]]){
                    maxp[i]=i;
                }
                else maxp[i]=maxp[i-1];
            }
            while(q--){
                cin>>b>>y>>r;
                int k=upper_bound(x+1,x+n+1,r+y)-x-1;
                while(delta[maxp[k]]>b){
                    k=maxp[k]-1;
                }
                cout<<b+sum[k]<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int i=upper_bound(x+1,x+n+1,y)-x,j=i-1;//[j,i]
            int pos=y,dir=1,nxt=i;
            while(r>=abs(pos-x[nxt])){
                if(nxt<1||nxt>n) break;
                r-=abs(pos-x[nxt]);
                pos=x[nxt];
                if(b>=a[nxt]){
                    b+=a[nxt];
                    if(dir){
                        nxt=++i;
                    }
                    else{
                        nxt=--j;
                    }
                }
                else{
                    dir=1-dir;
                    if(dir){
                        nxt=i;
                    }
                    else{
                        nxt=j;
                    }
                }
                if(a[i]>b&&a[j]>b) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
