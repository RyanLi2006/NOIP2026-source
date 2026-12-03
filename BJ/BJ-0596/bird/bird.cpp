#include<bits/stdc++.h>
using namespace std;
const int N=5010,MOD=1e9+7;
int n,a[N],f[N],sz[N],ans,p,c,t;
int qp(int a,int b,int c){
    int ans=1;
    while(b){
        if(b&1){
            ans=1ll*ans*a%c;
        }
        a=1ll*a*a%c;
        b>>=1;
    }
    return ans;
}
int find(int x){
    if(f[x]!=x){
        return find(f[x]);
    }
    return f[x];
}
void merge(int x,int y){
    x=find(x);
    y=find(y);
    if(x==y){
        return;
    }
    if(sz[x]>sz[y]){
        swap(x,y);
    }
    f[x]=y;
    sz[y]+=sz[x];
}
void erase(int x,int y){
    if(x==y){
        return;
    }
    if(f[x]==x){
        f[y]=y;
        sz[x]-=sz[y];
    }else{
        f[x]=x;
        sz[y]-=sz[x];
    }
}
void dfs(int x,int sum){
    if(x>n){
        ans=(ans+qp(p,sum,MOD))%MOD;
        return;
    }

    for(int i=1;i<=n;i++){
        int fi=find(i),fx=find(x);
        //cout<<i<<' '<<x<<' '<<fi<<' '<<fx<<'\n';
        if(i!=x&&fi==fx){
            continue;
        }
        merge(fi,fx);
        dfs(x+1,sum+i);
        erase(fi,fx);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            f[i]=i;
            sz[i]=1;
        }
        dfs(1,0);
        //for(int i=1;i<=n;i++){
        //    cout<<i<<' '<<f[i]<<' '<<sz[i]<<'\n';
        //}
        cout<<ans<<'\n';
    }
    return 0;
}
