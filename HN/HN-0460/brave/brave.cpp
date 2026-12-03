#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5*1e5+5;
int x[N],a[N],vis[N];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,r,L=0,R=n+1;
        cin>>b>>y>>r;
        for(int i=1;i<=n;i++){
            vis[i]=0;
            if(x[i]<y){
                L=i;
            }
            if(x[i]>=y&&R==n+1){
                R=i;
            }
        }
        int flag=0;
        while(r){
            if(flag==0){
                if(R==n+1)break;
                r-=x[R]-y;
                if(r<0)break;
                if(vis[R]==b)break;
                if(a[R]>b){
                    flag=1;
                    vis[R]=b;
                }else{
                    b+=a[R];
                    y=x[R];
                    R++;
                }
            }else{
                if(L==0)break;
                r-=y-x[L];
                if(r<0)break;
                if(vis[L]==b)break;
                if(a[L]>b){
                    flag=0;
                    vis[L]=b;
                }else{
                    b+=a[L];
                    y=x[L];
                    L--;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
