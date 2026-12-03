#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
template<typename tp> inline void cmin(tp &a,tp b){(b<a)&&(a=b);}
template<typename tp> inline void cmax(tp &a,tp b){(b>a)&&(a=b);}
template<typename tp> inline void read(tp &x){
    x=0;tp f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    x*=f;
}
template<typename tp> inline void write(tp x,char ed=' '){
    static char stk[40];
    int top=0;
    if(x<0) x=-x,putchar('-');
    do{stk[++top]=x%10+48;x/=10;}while(x);
    while(top) putchar(stk[top--]);
    putchar(ed);
}
/*
\min \lcm (a+x,b+x), x \ge 0
C: x is prime
不妨令 a>b
\lcm (a+x,b+x)=(a+x)(b+x)/\gcd(a+x,b+x) = (a+x)(b+x) / gcd(a+x,a-b)
枚举 d \mid a-b, d \mid a+x 的最小 a+x
复杂度 O( \sqrt n)
*/
void mian(){
    ll a,b;
    read(a);
    read(b);
    if(a<b) swap(a,b);
    ll D=a-b;
    ll ans=(a)*b/__gcd(a,b);
    auto calc=[&](ll d){
        ll t=(a+d-1)/d;
        ll x=t*d-a;
        return (a+x)*(b+x)/__gcd(a+x,b+x);
    };
    for(ll i=1;1ll*i*i<=D;i++){
        if(D%i==0){
            cmin(ans,calc(i));
            cmin(ans,calc(D/i));
        }
    }
    write(ans,'\n');
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,_T;
    read(c);
    read(_T);
    while(_T--) mian();
    return 0;
}