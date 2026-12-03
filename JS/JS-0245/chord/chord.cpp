#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;
typedef unsigned long long ull;
typedef double db;
const int N = 5e5+5;
const int mod = 1e9+7;
#define file "chord"

ll re();

ll a,b;

void read(){
    a = re(),b = re();
}

void sol1(){
    ll delta = b-a;
    ll ans = a*b/__gcd(a,b);
    for(int x = 1;x <= delta;x++){
        ans = min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    printf("%lld\n",ans);
}

ll calc(ll v){
    ll delta = b-a;
    ll pa = (a+v-1)/v;
    ll fa = pa*v,fb = fa+delta;
    return fa*fb/__gcd(fa,fb);
}

void sol2(){
    ll delta = b-a;
    ll ans = a*b/__gcd(a,b);
    ans  = min(ans,calc(delta));
    for(ll i = 2;i*i <= delta;i++){
        if(delta % i == 0) {
            ans  = min(ans,calc(i));
            ans  = min(ans,calc(delta/i));
        }
    }
    printf("%lld\n",ans);
}


void judge(){
    read();
    if(a > b)swap(a,b);
    if(a == b){
        printf("%lld\n",a);
        return;
    }
    ll delta = b - a;
    if(delta == 1){
        printf("%lld\n",a*b);
        return;
    }
    if(b % a == 0){
        //beishu
        printf("%lld\n",b);
        return;
    }
    if(delta <= 1e4){
        sol1();
    }
    else{
        sol2();
    }
}

int main(){
    freopen(file".in","r",stdin);
    freopen(file".out","w",stdout);
    re();
    ll t = re();
    while(t--){
        judge();
    }
    
    return 0;
}

ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-')t = -t;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + ch - 48;
        ch = getchar();
    }
    return x * t;
}
/*
翻译题意：
已知a,b,
求min x = 0->+无穷(lcm(a+x,b+x))
*/