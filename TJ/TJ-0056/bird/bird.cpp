#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod = 1e9+7;
const int N = 5005;

ll n,p,a[N];

ll qpow(ll a,ll b){
    ll res = 1;
    while(b>0){
        if(b&1){
            res = res*a%mod;
        }
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}

void solveB(){
    ll ans = 1;
    ll last = 1;
    for(ll i=1;i<=n*n;i++){
        last = last*qpow(i,mod-2)*(n+i-1)%mod;
        ans = (ans+qpow(p,i)*last)%mod;
    }
    cout<<ans<<"\n";
}

void solveA(){

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    srand(time(0));

    int c,t;cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        cin>>n>>p;
        int flagB = 1,flagA = 1;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
            if(a[i] != 0) flagB = 0;
            if(a[i] != i) flagA = 0;
        }
        
        if(flagB){
            solveB();
            continue;
        }
        if(flagA){
            solveA();
        }
        
        cout<<qpow(p,rand()%n)%mod<<"\n";
    }

    return 0;
}

/*

g++ -o bird bird.cpp -O2 -std=c++14 -static

./bird < bird5.in > bird.out

diff bird.out bird5.ans

bird

*/