#include<bits/stdc++.h>
#define int long long
using namespace std;vector<int> b;
const int p=1e9+7;
int n,a[10],m,c,ans,t,v[7000005],B[10]={1,10,100,1000,10000,100000,1000000},base[40];
int f(){
    int ret=0;
    for(int i=1;i<=n;i++)
        ret+=a[i]*B[n-i];
    return ret;
}int sum(int x){
    int ret=0;
    while(x)
        ret+=x%10,x/=10;
    return ret;
}void dfs(int k){
    int tmp[10]={};
    v[k]=1;b.push_back(k);
    for(int i=1;i<=n;i++)
        a[i]=k/B[n-i]%10,tmp[i]=a[i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++)a[j]=i;
        for(int l=0;l<i;l++){
            a[l]=tmp[l];
            for(int r=n+1;r>i;r--){
                a[r]=tmp[r];if(!v[f()])dfs(f());}
            for(int r=i;r<=n;r++)a[r]=i;
        }
    }              
}signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m,base[0]=1,ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=36;i++)base[i]=1ll*base[i-1]*m%p;
        b.clear(),dfs(f());
        for(int x:b)v[x]=0,ans=(ans+base[sum(x)])%p;
        cout<<ans<<"\n";
    }
}