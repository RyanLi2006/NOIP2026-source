#include<bits/stdc++.h>
using namespace std;
const int N=105;
#define ull unsigned long long
#define ll long long
const ll mod=1e9+7;
int c,t;
int n;
ll p;
int a[N];
int b[N];
int d[N];
map <ull,bool> vis;
ll ans=0;
ll qp(ll a,ll b){
    ll ans=1;
    while(b){
        if(b&1) ans=(ans*a)%mod;
        a=(a*a)%mod;
        b=b/2;
    }
    return ans;
}
void dfs(int u){
    if(u==n+1){
        bool flag=true;
        /*
        for(int i=1;i<=n;i++){
            printf("%d ",b[i]);
        }
        printf("\n");
        */
        for(int i=1;i<=n;i++){
            if(b[i]!=0&&b[b[i]]==0){
                flag=false;
            }
            if(b[i]==0) continue;
            if(i<b[i]){
                for(int j=i+1;j<=b[i]-1;j++){
                    if(b[j]==0) flag=false;
                    if(i<=b[j]&&b[j]<b[i]){
                        if(b[b[j]]==b[i]){
                            flag=false;
                        }
                    }
                }
            }
            else if(i>b[i]){
                for(int j=b[i]+1;j>=i-1;j--){
                    if(b[j]==0) flag=false;
                    if(b[i]<b[j]&&b[j]<=i){
                        if(b[b[j]]==b[i]){
                            flag=false;
                        }
                    }
                }
            }
        }
        if(flag){
            ull hsh=0;
            ll cnt=0;
            for(int i=1;i<=n;i++){
                if(b[i]==0){
                    hsh=hsh*(n+2)+a[i]+1;
                    cnt+=a[i];
                    d[i]=a[i];
                    //printf("%d ",a[i]);
                }
                else{
                    hsh=hsh*(n+2)+b[i]+1;
                    cnt+=b[i];
                    d[i]=b[i];
                    //printf("%d ",b[i]);
                }
            }
            //printf("\n");
            if(!vis[hsh]){
                vis[hsh]=true;
                /*
                for(int i=1;i<=n;i++){
                    printf("%d ",d[i]);
                }
                printf("\n");
                */
                ans=(ans+qp(p,cnt))%mod;
            }
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[u]=i;
        dfs(u+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%d %lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        vis.clear();
        ans=0;
        b[0]=1e9;
        b[n+1]=1e9;
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
