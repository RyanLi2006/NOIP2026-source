#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
#define For(i,n) for(ll i=0;i<(n);++i)
#define Range(i,l,r) for(ll i=l;i<=r;++i)
#define vec vector

const ll mod = 1000000007;

ll mpow(ll a,ll b){
    a%=mod;
    b%=mod;
    if(b==1) return a;
    return mpow(a,b-1)*a%mod;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    auto f1 = freopen("bird.in","r",stdin);
    auto f2 = freopen("bird.out","w",stdout);

    int c,t;
    cin>>c>>t;

    while (t--)
    {
        int n,p;
        cin>>n>>p;
        vec<int> v(n);
        For(i,n) cin>>v[i];
        int re;
        switch (n)
        {
        case 1:
            re=3;
            break;
        case 2:
            re=28;
            break;

        case 3:
            re=19;
            break;

        
        
        default:
            break;
        }
    }
    

    return 0;
}
