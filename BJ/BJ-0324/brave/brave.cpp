#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500010],x[500010],pre[500010],pret[500010],cnt[500010];
bool vis[500010];
signed main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0),cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i],pre[i]=pre[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i],pret[i]=(i==1?0:pret[i-1]+x[i]-x[i-1]);
        }
        for(int i=1,b,pos,npos,t,d,tmp;i<=q;i++){
            memset(vis,0,sizeof vis),memset(cnt,0,sizeof cnt),d=1;
            cin>>b>>pos>>t,npos=lower_bound(x+1,x+n+1,pos)-x;
            t-=x[npos]-pos,pos=npos;
            while(t>0){
                int npos=pos;
                while(vis[npos])
                    npos+=d;
                //cerr<<b<<" "<<npos<<" "<<d<<" "<<t<<"\n";
                t-=abs(x[npos]-x[pos]);
                if(t>=0){
                    if(a[npos]>b)d=-d,pos+=d;
                    else b+=a[npos],vis[npos]=1,pos=npos;
                }
                cnt[pos]++;
                if(cnt[pos]>2)break;
                if(pos>n&&d==1||pos<1&&d==-1){
                    break;
                }
                /* // 优化
                tmp=upper_bound(pret+1,pret+n+1,pret[pos]+t)-pret-1;
                if(pre[tmp]-pre[pos]<=b&&d==1){
                    b+=pre[tmp]-pre[pos];
                    break;
                }
                tmp=lower_bound(pret+t,pret+n+1,pret[pos]-t)-pret;
                if(pre[pos-1]-pre[tmp-1]<=b&&d==-1){
                    b+=pre[pos-1]-pre[tmp-1];
                    break;
                }*/
            }
            cout<<b<<" \n"[i==q];
            //cerr<<i<<"\n-----F-----\n";
        }
   }
}