#include<bits/stdc++.h>
using namespace std;

const int maxn=5005;
const int mod=1e9+7;
int c,t,n,p,a[maxn];
long long ans=0;

int sqr(int a){
    return 1ll*a*a%mod;
}
int ksm(int a,int n){
    return n==0?1:(1ll*sqr(ksm(a,n/2))*(n%2==1?a:1)%mod);
}
set<int> st;
int get(vector<int> vec){
    int h=0;
    for(auto x:vec) h*=(n+2),h+=(x+1);
    return h;
}
int sum(vector<int> vec){
    int h=0;
    for(auto x:vec) h+=x;
    return h;
}
void dfs(vector<int> vec){
    st.insert(get(vec)),ans+=ksm(p,sum(vec)),ans%=mod;
    for(int x=1;x<=n;x++){
        for(int l=1;l<=x;l++){
            for(int r=x;r<=n;r++){
                vector<int> nvec=vec;
                for(int i=l;i<=r;i++) nvec[i-1]=x;
                if(!st.count(get(nvec))) dfs(nvec);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);

        vector<int> beg;beg.clear();
        for(int i=1;i<=n;i++) beg.push_back(a[i]);
        ans=0,st.clear(),dfs(beg);
        printf("%lld\n",ans);
    }
    return 0;
}
