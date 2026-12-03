#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T;
int n,q;
int a[N],x[N];
int sum[N];
bool vis[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(C>=15&&C<=17){//12 pts
            for(int i=1;i<=n;i++){
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=q;i++){
                int b,y,r;cin>>b>>y>>r;
                int cnt=n;
                for(int p=1;p<=n;p++){
                    if(x[p]-y>r){
                        cnt=p-1;
                        break;
                    }
                    if(b+sum[p-1]<a[p]){
                        cnt=p-1;
                        break;
                    }
                }
                cout<<b+sum[cnt]<<" ";
            }
        }
        else{
            for(int i=1;i<=q;i++){
                for(int j=1;j<=n;j++){
                    vis[j]=false;
                }
                int b,y,r;cin>>b>>y>>r;
                int ans=b;
                if(y>x[n]){
                    cout<<ans<<" ";
                    continue;
                }
                int p=lower_bound(x+1,x+n+1,y)-x;
                if(y<x[1])p=1;
                if(r>=x[p]-y){
                    r-=x[p]-y;
                    vis[p]=true;
                    ans+=a[p];
                }
                else{
                    cout<<ans<<" ";
                    continue;
                }
                bool turn1=false,turn2=true,vis1=false,vis2=false;
                while(!vis1||!vis2){
                    if(turn1==false&&turn2==true){
                        p++;
                        if(vis[p]&&x[p]-x[p-1]<=r){
                            r-=x[p]-x[p-1];
                            continue;
                        }
                        if(p==n+1||x[p]-x[p-1]>r){
                            break;
                        }
                        if(ans>=a[p]){
                            ans+=a[p];
                            r-=x[p]-x[p-1];
                            vis[p]=true;
                            vis2=false;
                        }
                        else{
                            turn1=true;
                            turn2=false;
                            vis2=true;
                        }
                    }
                    else{
                        p--;
                        if(vis[p]&&x[p+1]-x[p]<=r){
                            r-=x[p+1]-x[p];
                            continue;
                        }
                        if(p==0||x[p+1]-x[p]>r)break;
                        if(ans>=a[p]){
                            ans+=a[p];
                            r-=x[p+1]-x[p];
                            vis[p]=true;
                            vis1=false;
                        }
                        else{
                            turn1=false;
                            turn2=true;
                            vis1=true;
                        }
                    }
                }
                cout<<ans<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
