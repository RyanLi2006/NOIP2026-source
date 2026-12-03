#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
int a[N],b[N];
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
            cin>>b[i];
        }
        b[n+1]=1e9+5;
        bool flag=true;
        while(q--){
            int x,y,z;
            cin>>x>>y>>z;
            int nx=upper_bound(b+1,b+1+n,y)-b;
            int lst=nx-1;
            //cout<<nx<<" "<<lst<<endl;
            bool flag=true;
            while(true){
                if(z<=0) break;
                if(flag){
                    if(y>=b[n]) break;
                    for(int i=nx;i<=n;i++){
                        //cout<<i<<endl;

                        int dis=b[i]-y;
                        if(dis>z){
                            z=-1;
                            break;
                        }
                        z-=dis;
                        y=b[i];
                        if(a[i]>x){
                            if(vis[i]) z=-1;
                            vis[i]=true;
                            flag=false;
                            nx=lst;
                            lst=i;
                            break;
                        }
                        x+=a[i];
                        vis[i]=true;
                    }
                }
                else{
                    if(y<=b[1]) break;
                    for(int i=nx;i>=1;i--){
                        //cout<<i<<endl;
                        int dis=y-b[i];
                        if(dis>z){
                            z=-1;
                            break;
                        }
                        z-=dis;
                        y=b[i];
                        if(a[i]>x){
                            if(vis[i]) z=-1;
                            vis[i]=true;
                            flag=true;
                            nx=lst;
                            lst=i;
                            break;
                        }
                        x+=a[i];
                        vis[i]=true;
                    }
                }
            }
            printf("%d ",x);
            memset(vis,false,sizeof(vis));
        }
        printf("\n");
        for(int i=1;i<=n;i++){
            a[i]=0;b[i]=0;
        }
    }
    return 0;
}
