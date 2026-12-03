#include<bits/stdc++.h>
using namespace std;
const int N=500005;
long long c,t,n,q,a[N],x[N],y[N],b[N],r[N];
long long nxt,nw,d,f[N],ff;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
        for(int i=1;i<=q;i++){
            memset(f,0,sizeof(f));
            for(int j=1;j<=n;j++){
                if(f[j]==0&&x[j]>y[i]){
                    nxt=j;
                    break;
                }
            }
            if(x[n]<y[i]){
                cout<<b[i]<<' ';
                continue;
            }
            d=1;ff=0;
            while(r[i]>=0){
                if(r[i]<abs(x[nxt]-y[i]))break;
                r[i]-=abs(x[nxt]-y[i]);
                y[i]=x[nxt];
                if(b[i]>=a[nxt]){
                    b[i]+=a[nxt];
                    f[nxt]=1;
                    ff=0;
                }else d=-d,ff=1;
                if(d==1){
                    for(int j=nxt+1;j<=n;j++){
                        if(f[j]==0){
                            nxt=j;
                            break;
                        }
                    }
                    if(x[nxt]==y[i])break;
                }else{
                    for(int j=nxt-1;j>=1;j--){
                        if(f[j]==0){
                            nxt=j;
                            break;
                        }
                    }
                    if(x[nxt]==y[i])break;
                    if(ff&&b[i]<a[nxt])break;
                }
            }
            cout<<b[i]<<' ';
        }
        cout<<endl;
    }

    return 0;
}
