#include<bits/stdc++.h>
#define OpenFile(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
#define CloseFile fclose(stdin),fclose(stdout)
#define rep(x,y,z) for(int x=(y);x<=(z);++x)
#define per(x,y,z) for(int x=(y);x>=(x);--x)
#define int long long
#define getchar getchar_unlocked
#define mod 1000000007
using namespace std;
int get(int ans=0,int x=0){
    char ch=getchar();
    while(ch>57||ch<48)x|=ch=='-',ch=getchar();
    while(ch>=48&&ch<=57)ans=(ans<<3)+(ans<<1)+ch-48,ch=getchar();
    return x?-ans:ans;
}int c,t,a[17],n,p,b[17];
int qp(int a,int b,int res=1){
    for(;b;b>>=1,a=a*a%mod)if(b&1)res=res*a%mod;
    return res;
}int sum(int res=0){
    rep(i,1,n)res+=b[i];
    return res;
}bool check(){
    rep(i,1,n){
        if(b[i]==0&&a[i]!=0)return false;
        if(b[i]==0)rep(j,1,n)if(b[j]==i&&b[j]!=a[j])return false;
        if(b[i]!=i){
            if(b[i]<i){rep(j,1,i)if(b[j]==i&&b[j]!=a[j])return false;}
            else{rep(j,i,n)if(b[j]==i&&b[j]!=a[j])return false;}
        }
    }return true;
}int dfs(int k){
    if(k==n+1)return check()?qp(p,sum()):0;
    int ans=0;
    rep(i,0,n)b[k]=i,ans+=dfs(k+1);
    return ans;
}signed main(){
    OpenFile(bird2);
    c=get(),t=get();
    rep(_,1,t){
        n=get(),p=get();
        rep(i,1,n)a[i]=get();
        printf("%lld\n",dfs(1)%mod);
    }return CloseFile,0;
}
