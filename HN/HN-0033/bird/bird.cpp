//2.5h获得0分
//怎么会是呢/ll
#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
const int mod=1e9+7;
int n,p;
int qp[5010];
int a[5010],ok[5010],b[5010];
int ans;
int t[5010];
map<int,int>mp;
void ck(){
    int q=0;
    for(int x=1;x<=n;x++)q=q*10+b[x];
    int op=1;
    for(int x=1;x<=n;x++){
        if(ok[x]==1){
            for(int y=x+1;y<=n;y++){
                if(ok[y]==1&&b[y]==b[x]){
                    for(int z=0;z<=n;z++)t[z]=0;
                    for(int z=x+1;z<y;z++){
                        if(ok[z]==1)t[b[z]]++;
                        else op=0;
                    }
                    for(int z=y+1;z<=n;z++){
                        if(ok[z]==1&&b[z]!=b[x]&&t[b[z]]!=0){
                            op=0;
                        }
                    }
                }
            }
        }
    }
    for(int x=1;x<=n;x++){
        if(ok[x]==0)continue;
        int l=x,r=b[x];
        if(l>r)swap(l,r);
        for(int y=l;y<=r;y++){
            if(ok[y]==0)op=0;
        }
        for(int y=x+1;y<=n;y++){
            if(ok[y]==0||b[y]==b[x])continue;
            int l1=b[x],r1=x,l2=b[y],r2=y;
            if(l1>r1)swap(l1,r1);
            if(l2>r2)swap(l2,r2);
            if(l1<l2&&l2<r1&&r1<r2)op=0;
            if(l2<l1&&l1<r2&&r2<r1)op=0;
        }
    }
    if(op==1){
        if(mp[q]==1)return ;
        mp[q]=1;
        int pp=1;
        for(int x=1;x<=n;x++)pp=(pp*qp[b[x]])%mod;
        ans=(ans+pp)%mod;
    }
}
void dfs(int x){
    if(x==n+1){
        ck();
        return ;
    }
    ok[x]=0;
    b[x]=a[x];
    dfs(x+1);
    ok[x]=1;
    for(int y=1;y<=n;y++){
        b[x]=y;
        dfs(x+1);
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    qp[0]=1;
    while(T--){
        cin>>n>>p;
        for(int x=1;x<=n;x++){
            qp[x]=qp[x-1]*p%mod;
            cin>>a[x];
            ok[x]=0;
        }
        mp.clear();
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
}