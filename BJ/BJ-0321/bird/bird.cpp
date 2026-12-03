#include <iostream>
using namespace std;
#define int long long
const int Mod=1e9+7;
int cid,T,n,p,ans;
int fpow(int a,int x){
    int res=1;
    while(x){
        if(x&1)res=res*a%Mod;
        a=a*a%Mod;
        x>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>cid;
    int s=fpow(n,n-1);
    int i2=fpow(2,Mod-2);
    s=s*(1+n)%Mod;
    s=s*n%Mod;
    s=s*i2%Mod;
    cout<<fpow(p,s)<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        solve();
    }
}
