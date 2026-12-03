#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int power(int base,int x){
    int res=1;
    while(x){
        if(x&1){
            res=res*base%mod;
        }
        base=base*base%mod;
        x>>=1;
    }
    return res;
}
int t,n,p,s[5010],ss[5010],ok[5010],ans;
set<vector<int> > st;
vector<int> v;
void dfs(int now){
    if(now>n){
        v.clear();
        for(int i=1;i<=n;i++){
            v.emplace_back(ss[i]);
        }
        if(st.count(v)){
            return;
        }
        int sum=0;
        for(int i=1;i<=n;i++){
            sum+=ss[i];
        }
        sum=power(p,sum);
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                int flag=0;
                if(!ok[i]&&!ok[j]){
                    flag=1;
                }
                if(!ok[i]&&ok[j]&&ss[j]>i){
                    flag=1;
                }
                if(!ok[j]&&ok[i]&&ss[i]<j){
                    flag=1;
                }
                if(ok[i]&&ok[j]&&ss[i]<j||ss[j]>i){
                    flag=1;
                }
                if(flag==0){
                    sum=0;
                    break;
                }
            }
        }
        if(sum){
            st.insert(v);
            ans+=sum;
            if(ans>=mod){
                ans-=mod;
            }
        }
        return;
    }
    for(int i=(s[now]!=0);i<=n;i++){
        ss[now]=i;
        for(int j=(ss[now]==s[now]?0:1);j<=1;j++){
            ok[now]=j;
            dfs(now+1);
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%*d %lld",&t);
    while(t--){
        ans=0;
        st.clear();
        scanf("%lld %lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&s[i]);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
