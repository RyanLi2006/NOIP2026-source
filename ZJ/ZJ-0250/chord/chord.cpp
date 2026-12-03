#include<bits/stdc++.h>
using namespace std;

namespace solve{
    int gcd(const int x,const int y){return x?gcd(y%x,x):y;}
    inline long long get(const int g,int a,int b){
        a=(a+g-1)/g*g;
        b=(b+g-1)/g*g;
        return 1ll*a/gcd(a,b)*b;
    }
    inline void solve(){
        int a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        long long ans=1ll*a/gcd(a,b)*b;
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i==0){
                ans=min(ans,get(i,a,b));
                ans=min(ans,get((b-a)/i,a,b));
            }
        }
        cout<<ans<<'\n';
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(NULL);
    cin.tie(0),cout.tie(0);
    int t;cin>>t>>t;
    while(t--)solve::solve();
    return 0;
}