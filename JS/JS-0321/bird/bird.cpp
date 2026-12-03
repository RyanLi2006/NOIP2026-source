#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7,N=5012;
int c,t,n,p,a[N],ans;
map<string,int>mp;
inline int qpow(int b,int p){
    int ret=1;
    while(p){
        if(p&1){
            ret=ret*b%mod;
        }
        b=b*b%mod;
        p>>=1;
    }
    return ret;
}
inline void acc(string s){
    int temp=0;
    for(int i=1;i<s.size();++i){
        temp+=((int)(s[i])-1);
    }
    ans=(ans+qpow(p,temp))%mod;
    return ;
}
inline void dfs(string ss){
    string st=ss;
    for(int k=1;k<=n;++k){
        for(int i=1;i<=k;++i){
            st=ss;
            for(int j=i;j<ss.size();++j){
                st[j]=(char)(k+1);
                if(k>j){
                    continue;
                }
                if(mp[st]!=1){
                    mp[st]=1;
                    acc(st);
                    dfs(st);
                }
            }
        }
    }
    return ;
}
signed main(){
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
//freopen("bird2.in","r",stdin);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=0;
        mp.clear();
        scanf("%lld%lld",&n,&p);
        string s=" ";
        for(int i=1;i<=n;++i){
            scanf("%lld",&a[i]);
            s=s+(char)(a[i]+1);
        }
        acc(s);
        mp[s]=1;
        dfs(s);
        printf("%lld\n",ans);
    }
    return 0;
}
