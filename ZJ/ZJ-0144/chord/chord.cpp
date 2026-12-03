//luogu uid 1340759,ARIS2_0
#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define fi first
#define se second
#define mp make_pair
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" ";
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n";
namespace ARIS2_0{
    int a,b;
    void solve(int g,ll &ans){
        int delta=((a+g-1)/g)*g-a;
        ans=min(ans,1ll*(a+delta)*(b+delta)/g);
    }
    void solve(){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            return;
        }
        ll ans=1ll*a*b;
        for(int i=1;i<=(b-a)/i;i++){
            //枚举 gcd
            //这个 gcd 下能到达的最小 (a,b) 是？
            //要求 a 是 i 的倍数
            if((b-a)%i==0){
                solve(i,ans);
                solve((b-a)/i,ans);
            }
        }
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ -std=c++14 -O2 -static
*/