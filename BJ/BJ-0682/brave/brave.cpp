#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll C,T,N,Q;
const ll kMax=2e6;
ll a[kMax+5],x[kMax+5],vis[kMax+5];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>N>>Q;
        for(ll i=1;i<=N;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=N;i++){
            cin>>x[i];
        }
        sort(x+1,x+N+1);
        while(Q--){
            ll b,y,r,L,R;
            cin>>b>>y>>r;
            L=lower_bound(x+1,x+N+1,y)-x-1;
            R=L+1;
            ll op=1;
            while(true){
                if((op==1&&R==N+1)||(op==0&&L==0)){
                    break;
                }
                if(op==1){
                    r-=(x[R]-y);
                    if(r<0){
                        break;
                    }
                    y=x[R];
                    vis[R]++;
                    if(b>=a[R]){
                        b+=a[R];
                        R++;
                    }else{
                        op=0;
                        if(vis[R]==2){
                            break;
                        }
                    }
                    if(r==0){
                        break;
                    }
                }else{
                    r-=(y-x[L]);
                    if(r<0){
                        break;
                    }
                    y=x[L];
                    vis[L]++;
                    if(b>=a[L]){
                        b+=a[L];
                        L--;
                    }else{
                        op=1;
                        if(vis[L]==2){
                            break;
                        }
                    }
                    if(r==0){
                        break;
                    }
                }
            }
            if(Q==0){
                cout<<b;
            }else{
                cout<<b<<" ";
            }
            for(ll i=0;i<=N+1;i++){
                vis[i]=0;
            }
        }
        cout<<'\n';
    }
    return 0;
}
