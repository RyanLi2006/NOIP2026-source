#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int N=5e5+5;
int n,q,a[N],x[N];
bool vis[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            bool flag=1;
            memset(vis,0,sizeof vis);
            while(r>0){
                if(flag=1){
                    int nxt=lower_bound(x+1,x+n+1,y)-x;
                    while(vis[nxt])nxt++;
                    if(nxt>n||a[nxt]-y>r){
                        //cout<<b<<" ";
                        break;
                    }
                    r-=(a[nxt]-y);
                    if(b>a[nxt]){
                        b+=a[nxt];
                        vis[nxt]=1;
                    }else{
                        flag=0;
                    }
                    y=x[nxt];
                }else{
                    int nxt=lower_bound(x+1,x+n+1,y)-x;
                    //nxt--;
                    while(vis[nxt]){
                        nxt--;
                    }
                    if(nxt==0||y-a[nxt]>r){
                        //cout<<b<<" ";
                        break;
                    }
                    r-=(y-a[nxt]);
                    if(b>a[nxt]){
                        b+=a[nxt];
                        vis[nxt]=1;
                    }else{
                        flag=1;
                    }
                    y=x[nxt];
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
