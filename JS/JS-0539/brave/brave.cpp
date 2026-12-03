#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int>gong(n+1,0);
        vector<int>zuo(n+1,0);
        vector<int>vis(n+1,0);
        for(int i=1;i<=n;i++){
            cin>>gong[i];
        }
        for(int i=1;i<=n;i++){
            cin>>zuo[i];
        }
        for(int i=1;i<=q;i++){
            int fang=1;
            int b,y,r;
            cin>>b>>y>>r;
            int vvv=0;
            int guai=0;
            for(int i=1;i<=n;i++){
                if(zuo[i]>y){
                    guai=i;
                    break;
                }
                else if(i==n){
                    cout<<b<<' ';
                    vvv=1;
                }
            }
            if(vvv){
                continue;
            }

            while(1){
                if(fang==1){
                    if( (zuo[guai]-y)<=r&&vis[guai]==0 ){
                        if(gong[guai]<=b){
                            vis[guai]=1;
                            b+=gong[guai];
                            r-=zuo[guai]-y;
                            y=zuo[guai];
                            guai++;
                        }
                        else{
                            fang=0;
                            r-=zuo[guai]-y;
                            y=zuo[guai];
                            guai--;
                        }
                    }
                    else if((zuo[guai]-y)<=r&&vis[guai]==1){
                        guai++;
                        y=zuo[guai];
                    }
                    else{
                        cout<<b<<' ';
                        break;
                    }
                }
                else{
                    if( (y-zuo[guai])<=r&&vis[guai]==0 ){
                        if(gong[guai]<=b){
                            vis[guai]=1;
                            b+=gong[guai];
                            r-=y-zuo[guai];
                            y=zuo[guai];
                            guai--;
                        }
                        else{
                            fang=1;
                            r-=y-zuo[guai];
                            y=zuo[guai];
                            guai++;
                        }
                    }
                    else if((y-zuo[guai])<=r&&vis[guai]==1){
                        y=zuo[guai];
                        guai--;
                    }
                    else{
                        cout<<b<<' ';
                        break;
                    }
                }
            }
        }
        cout<<'\n';
    }
    return 0;
}
