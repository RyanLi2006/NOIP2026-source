#include<bits/stdc++.h>
using namespace std;
#define int long long
#define i128 __int128
int n,m;

inline i128 solve(int a,int b,int w){
    int x=(w-a%w)%w;
    return (i128)(a+x)/w*(b+x);
}

void test(){
    cin>>n>>m;
    if(n==m){cout<<n<<'\n';return;}
    int delta=abs(n-m),ans=1e18;
    for(int i=1;i*i<=delta;i++){
        if(delta%i==0){
            ans=min((i128)ans,solve(n,m,i));
            ans=min((i128)ans,solve(n,m,delta/i));
        }
    }cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;while(t--)test();
    return 0;
}
