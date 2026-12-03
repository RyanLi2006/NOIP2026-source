#include <iostream>
#include <cstdio>
#include <cstring>
#define MAXN 5005
using namespace std;
typedef long long ll;
int C,T,n;
ll MOD=1e9+7,p,a[MAXN];
ll fast_sqrt(ll a,ll b,ll MOD){
    if(b==0) return 1;
    if(b==1) return a;
    if(b%2==0){
        ll ret=fast_sqrt(a,b/2,MOD)%MOD;
        return ret%MOD*ret;
    }else{
        ll ret=fast_sqrt(a,b/2,MOD)%MOD;
        return ret%MOD*ret%MOD*a%MOD;
    }
}
ll ans,pre[MAXN],book[MAXN];
int vis[MAXN];
void dfs(int color,int vis[]){
    if(color>n){
        ll sum=0,num=0;
        for(int i=1;i<=n;i++){
            sum+=vis[i];
            num=num*10+vis[i];
        }
        if(!book[num])
            ans+=fast_sqrt(p,sum,MOD);
        else return ;
        book[num]=true;
        return ;
    }
    for(int i=1;i<=color;i++){
        for(int j=color;j<=n;j++){
            for(int k=i;k<=j;k++)
                vis[k]=color;
            dfs(color+1,vis);
        }
    }
    dfs(color+1,vis);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        memset(book,0,sizeof(book));
        cin>>n>>p;
        ll sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
            vis[i]=a[i];
            sum+=a[i];
        }
        //ans=fast_sqrt(p,sum,MOD);
        ans=0;
        dfs(1,vis);
        cout<<ans<<"\n";
    }
    return 0;
}
