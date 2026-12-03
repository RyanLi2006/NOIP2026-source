#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,mod=1e9+7;
int c,T;
int n,q,a[N],x[N],vis[N],nowp,nxt,nowe,t,f;
void go(){
    f=1;
    memset(vis,0,sizeof(vis));
    if(nowp>x[n]){
        nxt=n+1;
    }else if(nowp<x[1]){
        nxt=0;
    }else{
        for(int i=1;i<=n;i++){
            if(x[i-1]<nowp&&nowp<=x[i]){
                nxt=i;
                break;
            }
        }
    }
    while(t){
        if(nxt>=n+1&&f==1){
            break;
        }
        if(nxt<=0&&f==-1){
            break;
        }
        if(f==1){//若正向
            t-=(x[nxt]-nowp);//时间减少
            nowp=x[nxt];//位置移动
            if(t<0){//走不到
                break;
            }
            if(vis[nxt]==1){//已经打过了
                nxt++;
                continue;
            }
            if(nowe>=a[nxt]){//打得过
                nowe+=a[nxt];
                vis[nxt]=1;
                nxt++;
            }else{//打不过
            int  zzz=0,bre=0;
                for(int j=nxt-1;j>1;j--){
                    if(vis[j]==1){
                        continue;
                    }
                    zzz++;
                    if(nowe<a[j]&&zzz==1){
                        bre=1;
                        break;
                    }
                    break;
                }
                if(bre){
                    break;
                }
                nxt--;
                f=-1;
            }
        }else{
            t-=(nowp-x[nxt]);//扣时间
            nowp=x[nxt];
            if(t<0){
                break;
            }
            if(vis[nxt]==1){
                nxt--;
                continue;
            }
            if(nowe>=a[nxt]){
                nowe+=a[nxt];
                vis[nxt]=1;
                nxt--;
            }else{
                int  zzz=0,bre=0;
                for(int j=nxt+1;j<=n;j++){
                    if(vis[j]==1){
                        continue;
                    }
                    zzz++;
                    if(nowe<a[j]&&zzz==1){
                        bre=1;
                    }
                    break;
                }
                if(bre){
                    break;
                }
                nxt++;
                f=1;
            }
        }
        // cout<<nxt<<" "<<t<<" "<<nowe<<"\n";
        if(t==0){
            break;
        }
    }
    cout<<nowe<<" ";
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    x[n+1]=mod;
    for(int i=1;i<=q;i++){
        cin>>nowe>>nowp>>t;
        go();
    }
    cout<<"\n";
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    // cout.tie(0);
    cin>>c>>T;
    while(T--){
        solve();
    }
    // cout<<c<<T;
    return 0;
}