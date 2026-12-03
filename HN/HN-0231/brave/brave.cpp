//古名地恋世界第一！！！
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,q;
int a[N],x[N],vis[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            vis[i]=0;
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            ll atk,pl,tim;
            cin>>atk>>pl>>tim;
            int signd=1;
            int prepos=lower_bound(x+1,x+1+n,pl)-x;
            int head=prepos;
            if(prepos>n){
                cout<<atk<<' ';
            }
            else{
                ll now_tim=0;
                ll now_pl=pl;
                ll now_atk=atk;
                int failn=0;
                while(now_tim+signd*(x[head]-now_pl)<=tim){
                    now_tim+=1LL*signd*(x[head]-now_pl);
                    if(now_atk>=a[head]){
                        failn=0;
                        now_atk+=1LL*a[head];
                        now_pl=1LL*x[head];
                        vis[head]=i;
                    }
                    else{
                        failn++;
                        now_pl=1LL*x[head];
                        signd*=-1;
                    }
                    head+=signd;
                    while(vis[head]==i) head+=signd;
                    if(head>n||head<1||failn>1){
                        break;
                    }

                }
                cout<<now_atk<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
