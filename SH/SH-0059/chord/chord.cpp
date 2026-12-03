#include<bits/stdc++.h>
typedef long long ll;
typedef __int128 bll;
using std::cin;
using std::cout;
// using std::string;
// template<typename T>
// T gcd(T a,T b){
//     if(a<b)std::swap(a,b);
//     T t;
//     while(b){
//         t=std::move(a);
//         a=std::move(b);
//         b=t%a;
//     }
//     return a;
// }
ll a,b;
bll ans,d,x;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,T;cin>>c>>T;while(T--){
        cin>>a>>b;
        if(a>b)std::swap(a,b);
        if(!(~(a-b))){cout<<a*b<<'\n';continue;}
        if(!(b%a)){cout<<b<<'\n';continue;}
        d=b-a;
        ans=a*b;
        for(int m=1,n;m*m<=d;m++){
            if(d%m)continue;
            x=a%m;if(x)x=m-x;
            ans=std::min(ans,(a+x)/m*(b+x));
            // cout<<m<<' '<<(ll)x<<'\n';
            n=d/m;
            x=a%n;if(x)x=n-x;
            ans=std::min(ans,(a+x)/n*(b+x));
            // cout<<n<<' '<<(ll)x<<'\n';
        }
        cout<<static_cast<ll>(ans)<<'\n';
    }
    return 0;
}

/*
Time: T*sqrt(|a-b|)
100pts
*/