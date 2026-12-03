#include<bits/stdc++.h>
using namespace std;
int a[500100],x[500100],vis[500100];
bool k[500100];
int flag=1;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int j=1;j<=q;j++){
            for(int i=1;i<=n;i++) {k[i]=true;vis[i]=0;}
            flag=1;
            long long b,y,r,z,t=n+1;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                if(y<=x[i]){
                    t=i;
                    break;
                }
            }
            while(true){
                bool Flag=false;
                //cout<<b<<" "<<t<<" "<<r<<endl;
                r-=abs(x[t]-y);
                if(t>n||t<1) {Flag=true;break;}
                y=x[t];
                vis[t]++;
                if(vis[t]>n) break;
                if(r<0) break;
                if(b>=a[t]){
                    b+=a[t];
                    k[t]=false;
                    while(!k[t+=flag]){if(t>n||t<1) {Flag=true;break;} }
                }else{
                    flag=-flag;
                    while(!k[t+=flag]){if(t>n||t<1) {Flag=true;break;} }
                }
                if(Flag) break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
