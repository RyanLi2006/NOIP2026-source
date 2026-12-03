#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,ans,a[5005],n,q;
const int p=1e9+7;
int power(int a,int b){
    int ans=1;
    for(;b;b>>=1){
        if(b&1) ans=ans*a%p;
        a=a*a%p;
    }
    return ans;
}
void dfs(int now,int sum,int dep){
    if(dep==n+1){
        (ans+=power(q,sum))%=p;
        return;
    }
    for(int i=0;i+now<=n;i++)
        dfs(now+i,sum+now+i,dep+1);
}
int sz[7],sz2[7];
bool flag=false;
bool check2(){
    for(int i=1;i<=n;i++){
        if(sz2[i]==0){
            for(int j=1;j<=n;j++) if(sz2[j]==i) return false;
        }
        else{
            if(sz2[i]>i){
                for(int j=i;j<=sz2[i];j++){
                    if(sz2[j]==i||sz2[j]==0) return false;
                }
            }
            else if(sz2[i]<i){
                for(int j=sz2[i];j<=i;j++){
                    if(sz2[j]==i||sz2[j]==0) return false;
                }
            }
        }
    }
    return true;
}
void dfs3(int dep){
    if(dep==n+1){
        if(check2()){
            flag=true;
        }
        return;
    }
    if(a[dep]==sz[dep]){
        sz2[dep]=0;
        dfs3(dep+1);
    }
    sz2[dep]=sz[dep];
    dfs3(dep+1);
}
void check(){
    flag=false;
    dfs3(1);
    if(flag){
        int sum=0;
        //for(int i=1;i<=n;i++) cout<<sz[i]<<' ';
        //cout<<endl;
        for(int i=1;i<=n;i++) sum+=sz[i];
        (ans+=power(q,sum))%=p;
    }
}
void dfs2(int dep){
    if(dep==n+1){
        check();
        return;
    }
    for(int i=0;i<=n;i++){
        if(i==0&&a[dep]!=0) continue;
        sz[dep]=i;
        dfs2(dep+1);
    }
}
void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    ans=0;
    if(c==1||c==2){
        dfs2(1);
        cout<<ans<<endl;
    }
    if(c==3){
        dfs(1,0,1);
        cout<<ans<<endl;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}
