#include<bits/stdc++.h>
using namespace std;
int c,T;
const int N=600006;
struct node{
    int x,a;
}e[N];
bool dead[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        memset(e,0,sizeof e);
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>e[i].a;
        for(int i=1;i<=n;i++){
            cin>>e[i].x;
        }
        while(q--){
            memset(dead,0,sizeof dead);
            long long b,y,t;
            cin>>b>>y>>t;
            long long tt=t;
            long long ans=b;
            int r;
            int minx=2e9;
            int maxx=-2e9;
            for(int i=1;i<=n;i++){
                minx=min(minx,e[i].x);
                maxx=max(maxx,e[i].x);
            }
            for(int i=1;i<=n;i++){
                if(e[i].x>y){
                    r=i;
                    break;
                }
            }
            if(y>maxx){
                cout<<ans<<' ';
                continue;
            }

            if(tt<=1000){
                int pos,face=1;
                t-=e[r].x-y;
                if(t<0){
                    cout<<ans<<' ';
                }
                else{
                    pos=r;
                    while(1){
                        if(t<0) break;
                        if(dead[pos]){
                            pos++;
                            t-=e[pos].x-e[pos-1].x;
                            continue;
                        }
                        if(ans>=e[pos].a){
                            ans+=e[pos].a;
                           // cout<<"ans+="<<e[pos].a<<"pos="<<pos<<endl;
                            dead[pos]=1;
                        }
                        else{
                            face^=1;
                        }
                        if(face){
                            pos++;
                            t-=e[pos].x-e[pos-1].x;
                        }
                        else{
                            pos--;
                            t-=e[pos+1].x-e[pos].x;
                        }
                    }
                    cout<<ans<<' ';
                }
            }
            if(tt>1000){
                for(int i=1;i<=n;i++){
                    t-=e[i].x-y;
                    if(t<0) break;
                    if(ans>=e[i].a){
                        ans+=e[i].a;
                    }
                    else break;
                }
                cout<<ans<<' ';
            }
        }
        cout<<"\n";
    }
    return 0;
}
