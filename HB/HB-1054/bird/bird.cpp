#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[100005],b[100005],mod=1e9+7;
long long ans=0;
long long pp(long long x){
    long long k=1;
    while(x--){
        k*=p;
        k%=mod;
    }
    return k;
}
void dfs(int c,long long sum){
    sum%=mod;
    if(c==n+1){
        ans+=pp(sum);
        ans%=mod;
        return;
    }
    dfs(c+1,sum+b[c]);
    for(int i=c;i<=n;i++){
        if(i!=b[c])
        dfs(c+1,sum+i);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=a[i];
        }
        dfs(1,0);
        cout<<ans<<endl;
        ans=0;
    }
    return 0;
}
