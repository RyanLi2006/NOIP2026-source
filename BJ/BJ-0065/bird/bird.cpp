#include<bits/stdc++.h>
using namespace std;
constexpr int N=5003,p=1000000007;
long long expow(long long a,int k=p-2){
    long long s=1;
    while(k){
        if(k&1)(s*=a)%=p;
        (a*=a)%=p;
        k>>=1;
    }
    return s;
}
int id,T,n,k,a[N];
long long ans,pw[N*N],f[N][N];
unordered_map<int,bool>mp;
void dfs(int l,int r){
    if(!r){
        int s=0;
        for(int i=1;i<=n;i++)s=s*10+a[i];
        if(!mp.count(s)){
            mp[s]=1;
            long long sum=1;
            for(int i=1;i<=n;i++)sum=sum*pw[a[i]]%p;
            (ans+=sum)%=p;
        }
        return;
    }
    int l_=l+1,r_=r+1;
    if(r_>n)l_=1,r_=r-l;
    int b[7];
    memcpy(b,a,sizeof(b));
    for(int x=l;x<=r;x++){
        for(int i=l;i<=r;i++)a[i]=x;
        dfs(l_,r_);
    }
    memcpy(a,b,sizeof(b));
    dfs(l_,r_);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>id>>T;
    pw[0]=1;
    while(T--){
        cin>>n>>k,ans=0;
        for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*k%p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<7){
            dfs(1,n);
            mp.clear();
        }
        else{
            for(int i=1;i<=n;i++)
            for(int l=1,r=i;r<=n;l++,r++){
                f[l][r]=pw[l*(r-l+1)]+pw[r*(r-l+1)]%p;
                for(int l_=l;l_<r;l_++)
                for(int r_=l_;r_<=r;r_++){
                    if(l_==l&&r_==r)continue;
                    (f[l][r]+=f[l_][r_]*(pw[l*(r-r_+l_-l)]+pw[r*(r-r_+l_-l)]))%=p;
                }
            }
            ans=f[1][n];
        }
        cout<<ans<<'\n';
    }
    return 0;
}