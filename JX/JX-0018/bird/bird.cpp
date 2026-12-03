#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7,N=5005;
int n,p,a[N],ans,b[N],vis[N];
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b%2)ans=ans*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return ans;
}
void dfs(int x){
    if(x>n){
        int f=0;for(int i=1;i<=n;i++)vis[i]=0;
        while(1)
        {int z=0;
        for(int i=1;i<=n;i++){
            if(a[i]!=b[i]||vis[i]){
                int l=i,r=b[i];
            if(l>r)swap(l,r);
            for(int j=l;j<=r;j++)z+=1-vis[j],vis[j]=1;
            }
        }if(!z)break;
        }
        for(int i=1;i<=n;i++)
            for(int j=i+1;j<=n;j++)
                if((vis[i]||vis[j])&&((b[j]<=i&&j<=b[i])))
                    f=1;
        for(int i=1;i<=n;i++){
            if(b[i]==0)continue;
            int l=i,r=b[i];
            if(l>r)swap(l,r);
            for(int j=l;j<=r;j++)if(b[j]==0)f=1;
        }
        if(!f){
            int sum=0;
            for(int i=1;i<=n;i++)sum+=b[i];
            ans+=qpow(p,sum),ans%=mod;
        }
        return;
    }
    for(int i=0;i<=n;i++)
    {
        if(i==0&&a[x]!=0)continue;
        b[x]=i;
        dfs(x+1);
    }
    b[x]=0;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    //ren ming le,CD 0pts
    //AFO
    //it's an interesting journey
    //I love it so much but I can do it
}
