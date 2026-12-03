#include<bits/stdc++.h>
#define it long long
using namespace std;
it c,t,n,q,a[500005],x[500005],b,y,r,lt,rt,dir,nt,prel,prer,cnt,pcnt;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        a[n+1]=1e9+1,a[0]=-a[n+1];
        for(it i=1;i<=n;i++) cin>>a[i];
        for(it i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            rt=lower_bound(x+1,x+n+1,y)-x,lt=rt-1,dir=1,nt=0;
            prel=lt,prer=rt,cnt=0;
            while(nt<=r&&((dir==1&&rt<=n)||(dir==0&&lt>0))){
                if(dir==1){
                    if(nt+x[rt]-y>r) break;
                    nt+=x[rt]-y,y=x[rt];
                    if(b>=a[rt]) b+=a[rt],rt++;
                    else dir=0,cnt++;
                }else{
                    if(nt+y-x[lt]>r) break;
                    nt+=y-x[lt],y=x[lt];
                    if(b>=a[lt]) b+=a[lt],lt--;
                    else dir=1,cnt++;
                }
                if(cnt-pcnt>1){
                    pcnt=cnt;
                    if(lt==prel&&rt==prer) break;
                    prel=lt,prer=rt;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
