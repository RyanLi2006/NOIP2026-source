#include <bits/stdc++.h>
using namespace std;
int c,T,n,a[5005],g[10];
long long s,p,mod=1e9+7;
bool h[7000010];
long long ksm(long long x,long long y){
    if(!y)return 1;
    long long xx=ksm(x,y/2);
    xx=xx*xx%mod;
    if(y%2)xx=xx*x%mod;
    return xx;
}
void dfs(int v){
    if(h[v])return;
    h[v]=1;
    for(int i=1;i<=n;++i){
        for(int l=1;l<=i;++l){
            for(int r=i;r<=n;++r){
                int vv=v;
                for(int k=l;k<=r;++k){
                    vv-=((vv/g[n-k])%10)*g[n-k];
                    vv+=i*g[n-k];
                }
                dfs(vv);
            }
        }
    }
    int sum=0;
    while(v){
        sum+=v%10;
        v/=10;
    }
    s=(s+ksm(p,sum))%mod;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
  //  ios::sync_with_stdio(false);
   // cin.tie(nullptr);cout.tie(nullptr);
    cin>>c>>T;g[0]=1;
    for(int i=1;i<=6;++i)g[i]=g[i-1]*10;
    while(T--){
        memset(h,0,sizeof(h));
        cin>>n>>p;
        int v=0;s=0;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            v=v*10+a[i];
        }
        dfs(v);
        cout<<s<<"\n";
    }
    return 0;
}
