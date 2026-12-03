#include <bits/stdc++.h>
using namespace std;
map<vector<int>,int> mp;int n,k; long long ans;
const long long mod=1e9+7;
long long ksm(long long a,long long b){
    long long rt=1;
    while(b){
        if(b&1) rt=rt*a%mod;
        b/=2;
        a=a*a%mod;
    }
    return rt;
}
void dfs(vector<int> v){int s=0;
    for(auto p:v) s+=p;
    ans=(ans+ksm(k,s))%mod;
    for(int i=0;i<n;i++) for(int j=i;j<n;j++){
        for(int k=i+1;k<=1+j;k++){
            vector<int> N=v;
            for(int u=i;u<=j;u++) N[u]=k;
            if(!mp[N])mp[N]=1,dfs(N);
        }
    }
}
int main(){freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&k);
        vector<int> v;
        for(int i=1;i<=n;i++){
            int x;
            scanf("%d",&x);
            v.push_back(x);
        }
        mp.clear(); mp[v]=1;ans=0;
        dfs(v);
        printf("%lld\n",ans);
    }
    return 0;
}
