#include<bits/stdc++.h>
typedef long long ll;
typedef __int128 bll;
using std::cin;
using std::cout;
// using std::string;
template<typename T>
T gcd(T a,T b){
    if(a<b)std::swap(a,b);
    T t;
    while(b){
        t=std::move(a);
        a=std::move(b);
        b=t%a;
    }
    return a;
}
ll a,b,ans;
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,T;cin>>c>>T;while(T--){
        cin>>a>>b;
        if(a>b)std::swap(a,b);
        ans=a/gcd(a,b)*b;
        for(ll x=1;x+b<ans;x++){
            ans=std::min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
        }
        cout<<ans<<'\n';
    }
    return 0;
}