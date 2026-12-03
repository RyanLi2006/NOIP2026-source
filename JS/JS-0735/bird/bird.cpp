#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using vi=vector<int>;
const int N=5005;
const ll mod=1e9+7;
int c,n,a[N];
ll p,pw[N*N];
set<vi> st;
ll ans;
ll calc_val(vi vec){
    ll sum=0;
    for(int i=0;i<n;i++) sum+=vec[i];
    return pw[sum];
}
void dfs(vi vec){
    ans=(ans+calc_val(vec))%mod;
    for(int l=0;l<n;l++){
        for(int r=l;r<n;r++){
            for(int k=l+1;k<=r+1;k++){
                vi nw=vec;
                for(int i=l;i<=r;i++) nw[i]=k;
                if(st.find(nw)!=st.end()) continue;
                st.insert(nw);
                dfs(nw);
            }
        }
    }
}
void sol(){
    scanf("%d%lld",&n,&p);
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    ans=0;
    if(n<=6){
        // 8pts
        st.clear();
        vi beg;
        for(int i=1;i<=n;i++) beg.push_back(a[i]);
        st.insert(beg);
        dfs(beg);
        printf("%lld\n",ans);
        return;
    }
    printf("0\n");
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    scanf("%d%d",&c,&t);
    while(t--) sol();
    return 0;
}
