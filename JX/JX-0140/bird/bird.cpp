#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
int a[5010],fa[5010][5010],bj[1000005];
int n;
ll p;
string s;
ll powe(ll e,ll t){
    ll ans=e;
    for(int i=2;i<=t;i++){
        ans=ans*e%MOD;
    }
    return ans;
}
ll ans;
void dfs(int c){
    if(n<c) return ;
    ll u=0;
    for(int x=1;x<=n;x++){
        for(int l=1;l<=x;l++){
            for(int r=x;r<=n;r++){
                for(int i=l;i<=r;i++){
                        a[i]=x;
                        int bj1=0;
                        for(int j=1;j<=n;j++) bj1+=a[i]*pow(10,i-1);
                        if(bj[bj1]==0){
                            for(int j=1;j<=n;j++) u+=a[i];
                            bj[bj1]=1;
                            ans+=powe(p,u);
                            u=0;
                            for(int j=1;j<=n;j++) fa[c+1][i]=a[i];
                            dfs(c+1);
                        }
                }
                for(int i=1;i<=n;i++) a[i]=fa[c][i];
            }
        }
    }
    for(int i=1;i<=n;i++) a[i]=fa[c][i];
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(bj,0,sizeof bj);
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++) fa[1][i]=a[i];
        ans=0;
        dfs(1);
        cout<<ans;
    }
    return 0;
}
