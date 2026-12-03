#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r,d,cnt,sum[N];
bool vis[N];
void init(){
    d=1,cnt=0;
    for(int i=1;i<=n;i++)vis[i]=0;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)sum[i]=0;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    while(q--){
        init();
        cin>>b>>y>>r;
        if(c>=15&&c<=17){
            for(int i=1;i<=n;i++){
                int dis=x[i]-y;
                if(r<dis)break;
                if(b>=a[i]){
                    b+=a[i],y=x[i];
                    r-=dis;
                }
                else break;
            }
            cout<<b<<" ";
            continue;
        }
        while(r>=0){
            int yx=lower_bound(x+1,x+n+1,y)-x;
            if((d==1&&y>x[n])||(y<x[1]&&d==-1))break;
            if(x[yx]==y){
                if(vis[yx])y+=d;
                else{
                    if(b>=a[yx])b+=a[yx],vis[yx]=1,cnt=0,y+=d;
                    else{
                        d=-d,y+=d;
                        cnt++;
                        if(cnt==2)break;
                    }
                }
                r--;
                continue;
            }
            int dx=yx+(d==1?0:-1);
            r-=abs(x[dx]-y),y=x[dx];
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;while(t--)solve();
    return 0;
}