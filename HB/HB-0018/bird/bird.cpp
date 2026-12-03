#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int mod=1e9+7;
int f[20][1<<17],a[5005];
map<pair<int,int>,int> mp;
int c,t,n,p;
int power(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)mp[{i,j}]=0;
        for(int i=1;i<=n;i++)cin>>a[i],mp[{a[i],i}]=1;;
        f[1][0]=1;
        f[1][1]=power(p,a[1])+((a[1]!=1)?p:0);
        for(int i=2;i<=n;i++){
            for(int j=0;j<(1<<(i-1));j++)f[i][j+(1<<(i-1))]=f[i-1][j]*power(p,a[i])%mod,f[i][j]=f[i-1][j];
            for(int j=1;j<=i;j++){
                for(int k=1;k<=j;k++){
                    for(int l=0;l<(1<<(i-1));l++){
                        int res=0;
                        for(int m=k-1;m<i-1;m++){
                            res+=(((l&(1<<m))==0)&&(mp[{j,m+1}]==0));
                        }
                        if(!mp[{j,i}])res++;
                        f[i][l+((1<<(i))-(1<<(j-1)))]=(f[i][l+((1<<(i))-(1<<(j-1)))]+f[i-1][l]*power(p,res*j)%mod)%mod;
                    }
                }
            }
        }
        cout<<f[n][(1<<n)-1]<<endl;
    }
    return 0;
}
// the lastest dance?!