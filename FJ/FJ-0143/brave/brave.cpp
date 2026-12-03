#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+3;
const ll inf=1e18;
int oc,T,n,Q,al[N],ar[N],a[N],st[N][21];
ll d[N],x[N],k,y,t;
bool p,b;
int get(int l,int r){
    if(l>r)return 0;int ki=__lg(r-l+1);
    return max(st[l][ki],st[r-(1<<ki)+1][ki]);
}
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>oc>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++)cin>>a[i],d[i]=d[i-1]+a[i],st[i][0]=a[i];
        for(int j=1;j<=18;j++){
            for(int i=1;i+(1<<j)-1<=n;i++)
                st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        }
        //for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)cerr<<i<<' '<<j<<' '<<get(i,j)<<'\n';
        for(int i=1;i<=n;i++){
            cin>>x[i];
            int l=i,r=n;
            while(l<r){
                int mid=(l+r)>>1;
                if(get(i,mid)<=2*a[i])l=mid+1;
                else r=mid;
            }ar[i]=r;
            l=1,r=i;
            while(l<r){
                int mid=(l+r+1)>>1;
                if(get(mid,i)<=2*a[i])r=mid-1;
                else l=mid;
            }al[i]=l;
            //cerr<<i<<' '<<al[i]<<' '<<ar[i]<<'\n';
        }
        x[0]=-inf,x[n+1]=inf;
        while(Q--){
            cin>>k>>y>>t;p=1;b=0;
            int z=lower_bound(x+1,x+n+2,y)-x;
            int iz=z,wl=z-1,wr=z;
            //cerr<<z<<',';
            while(1){
                if(p){
                    if(x[z]-y>t){
                        if(b)break;
                        int oz=upper_bound(x+1,x+n+2,y+t)-x-1;
                        k+=d[oz]-d[iz-1];
                        break;
                    }
                    t-=x[z]-y;y=x[z];k+=d[z-1]-d[iz-1];wr=z;
                    if(k>=a[z]){
                        if(z==n){k+=a[z];break;}
                        iz=z;z=ar[z];b=0;
                    }
                    else if(!b)iz=wl,z=wl,p=0,b=1;
                    else break;
                }
                else{
                    if(y-x[z]>t){
                        if(b)break;
                        int oz=lower_bound(x,x+n+1,y-t)-x;
                        k+=d[iz]-d[oz-1];
                        break;
                    }
                    t-=y-x[z];y=x[z];k+=d[iz]-d[z];wl=z;
                    if(k>=a[z]){
                        if(z==1){k+=a[z];break;}
                        iz=z;z=al[z];b=0;
                    }
                    else if(!b)iz=wr,z=wr,p=1,b=1;
                    else break;
                }
            }
            cout<<k<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//11:42 ok