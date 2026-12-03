#include <bits/stdc++.h>
using namespace std;

#define REP(a,b,c) for(int a = (b);a <= (c);++a)
#define DOW(a,b,c) for(int a = (b);a >= (c);--a)
#define sc scanf
#define pr printf
#define push_back Pb
#define fi first
#define se second

typedef long long ll;
typedef pair<int,int> P2i;
typedef vector<int> Vi;

const int MAXN = 0;

//big#Surprise@26
/*
g++ -std=c++14 -O2 -static -Wall chord.cpp -o chord.exe
time ./chord.exe
*/

ll lcm(ll a,ll b){ return a*b/__gcd(a,b); }

int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int C,T; sc("%d%d",&C,&T);
    while(T--){
        ll a,b; sc("%lld%lld",&a,&b);
        if(a < b) swap(a,b);
        ll gd = __gcd(a,b);
        a /= gd;
        b /= gd;
        ll ans;
        ll cd = a-b;
        if(cd == 0) ans = a;
        else if(cd == 1) ans = a*b;
        else if(a%b == 0) ans = a;
        else ans = (a/cd*cd+cd);
        ans *= gd;
        if(a*b < 1e8){
            ans = 1.1e8;
            for(ll i = 1;i <= a*b;++i){
                ans = min(ans,lcm(a+i,b+i));
            }
        }
        pr("%lld\n",ans);
    }

    return 0;
}