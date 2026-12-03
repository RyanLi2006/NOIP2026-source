#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int T,n,q,a[N],x[N],pre[N],suf[N],mis,fa[N],vis[N],c;
int fd(int x){
    if(fa[x]==x)return x;
    return fa[x]=fd(fa[x]);
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[0]=-1e18,x[n+1]=1e18;
    while(q--){
        for(int i=1;i<=n;i++)pre[i]=i-1,suf[i]=i+1;
        for(int i=0;i<=n+1;i++)fa[i]=i,vis[i]=1;
        int atk,pos,r,t=0,dir=1;
        mis=0;
        cin>>atk>>pos>>r;
        for(int i=1;i<=n+1;i++){
            if(pos<x[i]&&pos>=x[i-1]){
                if(pos==x[i-1]){
                    if(atk>=a[i-1]){
                        vis[pos]=0;
                        mis=0;
                        atk+=a[i-1];
                    }else dir^=1,mis++;
                }
                t+=x[i]-pos;
                pos=i;
                break;
            }
        }
        while(t<=r&&pos!=0&&pos!=n+1){
            if(atk>=a[pos]){
                vis[pos]=0;
                if(!vis[pos-1]){
                    int fl=fd(pos-1),fr=fd(pos);
                    fa[fl]=fr;
                    pre[fr]=pre[fl];
                }else if(!vis[pos+1]){
                    int fl=fd(pos),fr=fd(pos+1);
                    //cout<<fl<<' '<<fr<<endl;
                    fa[fr]=fl;
                    suf[fl]=suf[fr];
                }
                atk+=a[pos];
                mis=0;
            }else{
                mis++;
                dir^=1;
                if(mis>=2){
                    break;
                }
            }

            int nxt;
            if(dir==1)nxt=suf[pos];
            else nxt=pre[pos];
            t+=abs(x[pos]-x[nxt]);
            pos=nxt;
        }
        cout<<atk<<' ';
    }
    cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
