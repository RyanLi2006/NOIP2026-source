#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int n,p,ans;
const int N=5e3,mod=1e9+7;
int a[N+5];
map<vector<int>,int> mp;
int poww(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res%mod;
}
void dfs(int x,vector<int> b){
    if(x==n+1){
        vector<int> tmp(n);
        int sum=0;
        for(int i=1;i<=n;i++) tmp[i-1]=b[i],sum+=b[i];
        if(!mp.count(tmp)){
            ans+=poww(p,sum);
            ans%=mod;
            mp[tmp]=1;
        }
        return ;
    }
    dfs(x+1,b);
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                vector<int> tmp=b;
                for(int k=l;k<=r;k++) tmp[k]=i;
                dfs(x+1,tmp);
            }
        }
    }
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        vector<int> b(n+5,0);
        for(int i=1;i<=n;i++) b[i]=a[i];
        dfs(1,b);
        cout<<ans<<'\n';
    }
    return 0;
}
