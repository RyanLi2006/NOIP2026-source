#include <iostream>

constexpr int N=5'010;
constexpr int mod=1'000'000'007;

using i64=long long;

int testcase,T,n;
i64 base;
int a[N];

int p[N];
i64 ans;

i64 power(i64 a,int k){
    i64 res=1;
    while(k){
        if(k&1) res=res*a%mod;
        a=a*a%mod;
        k>>=1;
    }
    return res;
}

void dfs(int u){
    if(u==n+1){
        bool flag=false;
        for(int i=1;i<=n;i++){
            if(p[i]==0&&a[i]!=0){
                flag=false;
                break;
            }
            if(p[i]==i) flag=true;
        }
        if(flag==true){
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=p[i];
            }
            ans=(ans+power(base,sum));
        }
    }else{
        for(int i=0;i<=n;i++){
            p[u]=i;
            dfs(u+1);
            p[u]=0;
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin>>testcase>>T;
    while(T--){
        std::cin>>n>>base;
        for(int i=1;i<=n;i++) std::cin>>a[i];
        dfs(1);
        std::cout<<ans<<"\n";
    }
    std::cout<<std::flush;

    return 0;
}