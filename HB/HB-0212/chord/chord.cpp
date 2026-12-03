#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
#define For(i,n) for(ll i=0;i<(n);++i)
#define Range(i,l,r) for(ll i=l;i<=r;++i)

ll small(ll a,ll b){
    return a*b/__gcd(a,b);
}

struct frac
{
    ll p,q;

    void init (ll a,ll b){
        ll k=__gcd(a,b);
        p=a/k;
        q=b/k;
        return;
    }

    frac(){}
    frac(ll a,ll b) {init(a,b);}

};


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    auto f1 = freopen("chord.in","r",stdin);
    auto f2 = freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;

    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b||(a%b==0)){
            cout<<a<<endl;
            continue;
        }
        int n = a/b;
        if(n!=1){
            ll m = LLONG_MAX;
            for(int i=2;i<=n;++i)
            {
                ll x=(a-i*b)/(i-1);
                m=min(m,small(a+x,b+x));
            }
            cout<<m<<endl;
        }
        else{
            ll d=a-b;
            ll m = LLONG_MAX;
            for(int i=0;i<=d;++i){
                frac k(a+i,d);
                m=min(m,k.q*(a+i));
            }
            cout<<m<<endl;
        }
    }

    return 0;
}


/*
a=900000001 b=999999991->m=10999998900? why?
x=99999899 a+x=999999900 ,b+x=1099999890 

d=b-a=999999990;

         d         2d          3d
        |-|      |---|      |-----|
0_______b_a_____2b__2a_____3b____3a_________

so, exists k,i belongs to intage, k*d==i*a and result = a*(k/i-1)
so k=a/d

plus x: 
k*d=a+x;

*/
