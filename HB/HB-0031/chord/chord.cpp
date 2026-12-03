#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x = 0,h = 1;
    char ch = getchar();
    while(!(('0'<=ch&&ch<='9')||ch=='-')) ch = getchar();
    if(ch=='-') h = -1;
    else x = x*10+ch-'0';
    ch = getchar();
    while('0'<=ch&&ch<='9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*h;
}
namespace G4M1{
    //0838
    ll a,b,ans;
    ll mygcd(ll x,ll y){return y==0?x:mygcd(y,x%y);}
    void chk(ll g){
        //g|b+x
        ll x = (g-b%g)%g;
        ans = min(ans,(a+x)/mygcd(g,b+x)*(b+x));
    }
    void main(){
        a = read(),b = read();
        if(a<b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            return;
        }
        ll delt = a-b;
        ans = a/mygcd(a,b)*b;
        for(ll i = 1; i*i <= delt; i++){
            if(delt%i==0) chk(i),chk(delt/i);
        }
        printf("%lld\n",ans);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll cid = read(),T = read();
    while(T--) G4M1::main();
    return 0;
}
//g++ chord.cpp -o chord -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined