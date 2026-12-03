#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define F(i,a,b) for(auto i=(a);i<=(b);++i)
#define rf(i,a,b) for(auto i=(a);i>=(b);++i)
#define pb push_back
#define eb emplace_back

template<typename T>
    void _debug(const char* str,T &&val){
        cerr<<str<<"="<<val<<";\n";
    }

template<typename T,typename... Args>
    void _debug(const char *str,T &&val,Args... args){
        const char* comma=strchr(str+1,',');
        cerr.write(str,comma-str)<<"="<<val<<", ";
        _debug(comma+1,args...);
    }

#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)

inline ll GCD(ll a,ll b){
    return b? GCD(b,a%b):a;
}

ll check(ll a,ll b,ll d){
    ll x=(a+d-1)/d*d-a;
    return (a+x)*(b+x)/GCD(a+x,b+x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b) printf("%lld\n",a);
        else{
            ll dif=b-a,ans=a*b/GCD(a,b);
            for(ll d=1;d<=dif/d;++d){
                if(dif%d==0){
                    ans=min(ans,check(a,b,d));
                    ans=min(ans,check(a,b,dif/d));
                    // if(a<=d){
                    //     ll x=d-a;
                    //     ans=min(ans,(a+x)*(b+x)/GCD(a+x,b+x));
                    // }
                    // if(a<=dif/d){
                    //     ll x=dif/d-a;
                    //     ans=min(ans,(a+x)*(b+x)/GCD(a+x,b+x));
                    // }
                }
            }
            if(a<=b-a){
                ll x=b-2*a;
                ans=min(ans,(a+x)*(b+x)/GCD(a+x,b+x));
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}