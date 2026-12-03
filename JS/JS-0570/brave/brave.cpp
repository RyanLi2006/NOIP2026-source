#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll num=1e7+5;
struct no{
    int pow,wei,ti;
}c[num];
ll a[num],b[num],n,q,d[num];
int h,t;
ll dfs(ll g,bool p,ll gj,ll ti,ll yti){
    if(ti==yti){
        if(b[g]!=0 && b[g]<gj){
            return gj+b[g];
        }else{
            return gj;
        }
    }
    if(p==1){
            if(b[g]!=0){
                if(b[g]<gj){
                    dfs(g+1,1,gj+b[g],ti+1,yti);
                }else{
                    dfs(g-1,0,gj,ti+1,yti);
                }}
            else{
                    dfs(g+1,1,gj,ti+1,yti);
                }
            }
    else if(p==0){
        if(b[g]!=0){
                if(b[g]<gj){
                    dfs(g-1,0,gj+b[g],ti+1,yti);
                }else{
                    dfs(g+1,1,gj,ti+1,yti);
                }
    }else{
        dfs(g-1,0,gj,ti+1,yti);
    }


    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>h>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++){
            ll e;
            cin>>e;
            b[e]=a[i];
        }
        for(int i=1;i<=q;i++) cin>>c[i].pow>>c[i].wei>>c[i].ti;
        for(int i=1;i<=n;i++) d[num+1]=a[i+1]-a[i];
        for(int i=1;i<=q;i++){
            if(b[n]<c[i].wei){
                cout<<c[i].pow<<' ';
                break;
            }
            ll g,r,gj;
            g=c[i].wei;r=c[i].ti,gj=c[i].pow;
            cout<<dfs(g,1,gj,0,r)<<' ';
        }
        cout<<endl;
    }
    return 0;
}
