#include<bits/stdc++.h>
using namespace std;
const int N=500005;
const int INF=-1e9;
long long n,q,r,a[N],x[N],b,y,ok,ll,rr;
bool vis[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            memset(vis,0,sizeof(vis));
            cin>>b>>y>>r;
            ok=1;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }else if(y<x[1]){
                if(r<x[1]-y){
                    cout<<b<<" ";
                    continue;
                }
                long long cnt=x[1]-y;
                for(int i=1;i<=n;i++){
                    if(b>=a[i]&&cnt<=r){
                        b+=a[i];
                        cnt+=x[i+1]-x[i];
                    }else break;
                }
                cout<<b<<" ";
                continue;
            }else{
                for(int i=1;i<=n;i++){
                    if(y>x[i]&&y<x[i+1]){
                        ll=i;
                        rr=i+1;
                        break;
                    }
                }
            }
            while(r--){
                y+=ok;
                if(y>x[n]&&ok==1)break;
                if(y<x[1]&&ok==-1)break;
                if(b<a[ll]&&b<a[rr])break;
                if(y==x[rr]&&vis[rr]==0){
                    if(b>=a[rr]){
                        b+=a[rr];
                        vis[rr]=1;
                        rr++;
                    }else ok=-1;
                }
                if(y==x[ll]&&vis[ll]==0){
                    if(b>=a[ll]){
                        b+=a[ll];
                        vis[ll]=1;
                        ll--;
                    }else ok=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
