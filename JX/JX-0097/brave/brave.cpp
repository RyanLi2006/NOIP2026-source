#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],n,q;
void zssl(int b,int y,int r){
    int xmin=0,xmax=0,sm=0;
    bool vis[N];
    for(int i=1;i<n;i++){
        if(x[i]<y&&y<x[i+1]){
            xmin=i; xmax=i+1;
        }
        vis[i]=true;
    }
    vis[n]=true;
    bool f=true;
    while(r>=0){
        if(f==true){
            if(r>=x[xmax]-y){
                r=r-x[xmax]+y; y=x[xmax];
                if(b>=a[xmax]){
                    if(vis[xmax]==true){
                        b+=a[xmax];
                        vis[xmax]=false;
                    }
                    xmax+=1; sm--;
                    if(xmax>n){ cout<<b<<" "; return ; }
                }else{
                    f=false; sm++;
                }
            }else{ cout<<b<<" "; return ; }
        }else if(f==false){
            if(r>=y-x[xmin]){
                r=r-y+x[xmin]; y=x[xmin];
                if(b>=a[xmin]){
                    if(vis[xmin]==true){
                        b+=a[xmin];
                        vis[xmin]=false;
                    }
                    xmin-=1; sm--;
                    if(xmin<1){ cout<<b<<" "; return ; }
                }else{
                    f=true; sm++;
                }
            }else{ cout<<b<<" "; return ; }
        }
        if(sm==2){ cout<<b<<" "; return ; }
    }
    return ;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++){
        int b,y,r; cin>>b>>y>>r;
        if(y>x[n]) cout<<b<<" ";
        else zssl(b,y,r);
    }
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t; cin>>c>>t;
    while(t--){
        solve(); cout<<'\n';
    }
    return 0;
}
