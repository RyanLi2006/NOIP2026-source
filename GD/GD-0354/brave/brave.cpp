#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N];
void slv(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int b,y,d;q--;){
            cin>>b>>y>>d;
            int nxt=upper_bound(x+1,x+n+1,y)-x,lst=nxt-1,o=1;
            int cnt=0;
            while(1){
                if(o==0){
                    if(lst<1||y-x[lst]>d) break;
                    if(b>=a[lst]) b+=a[lst],d-=y-x[lst],y=x[lst],--lst,cnt=0;
                    else d-=y-x[lst],y=x[lst],o=1,++cnt;
                }else{
                    if(nxt>n||x[nxt]-y>d) break;
                    if(b>=a[nxt]) b+=a[nxt],d-=x[nxt]-y,y=x[nxt],++nxt,cnt=0;
                    else d-=x[nxt]-y,y=x[nxt],o=0,++cnt;
                }
                if(cnt>1) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
int s[N],lim[N];
void slvC(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i],s[i]=s[i-1]+a[i],
            lim[i]=max(lim[i-1],a[i]-s[i-1]);
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int b,y,d;q--;){
            cin>>b>>y>>d;
            cout<<b+s[min(upper_bound(lim+1,lim+n+1,b)-lim-1,upper_bound(x+1,x+n+1,y+d)-x-1)]<<' ';
        }
        cout<<'\n';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    if(1<=c&&c<=14) slv();
    else if(15<=c&&c<=17) slvC();
    else slv();
}