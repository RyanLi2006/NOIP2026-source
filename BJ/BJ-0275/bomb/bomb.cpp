#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,ct,n,pp,a[200001],mod=1e9+7;
int f(int xi,int v,int sum){
    if(xi==0)return (int)pow(pp,sum);
    int ans=0;
    for(int i=v;i>=1;i--){
        if(a[xi]!=i)ans=(ans+f(xi-1,i,sum+i))%mod;
        else ans=(ans+f(xi-1,v,sum+i))%mod;
    }
    return ans;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    //freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    cin>>ct>>T;
    while(T--){
        cin>>n>>pp;
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<f(n,n,0)%mod<<"\n";
    }
    return 0;
}
