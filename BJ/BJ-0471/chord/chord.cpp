#include <bits/stdc++.h>
using namespace std;
#define pow power
#define ll long long
#define ull unsigned long long
template<typename T>void read(T& x){
    x=0; int f=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(isdigit(c)) x=x*10+c-'0',c=getchar();
    x*=f;
}
template<typename T>void write(T x){
    if(x<0){
        putchar('-');
        write(-x);
        return ;
    }
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writesp(T x){write(x);putchar(' ');}
template<typename T>void writeln(T x){write(x);putchar('\n');}
const ll inf=0x3f3f3f3f3f3f3f3f;
int a,b,c,T;
ll ans;
ll calc(int x){
    if(a%x!=b%x) return inf;
    int g=x-a%x;
    if(g==x) g=0;
    return 1ll*(a+g)*(b+g)/x;
}
void solve(){
    read(a),read(b);
    int d=abs(a-b);
    if(d==0){
        writeln(a);
        return ;
    }
    ans=inf;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            ans=min(ans,calc(i));
            ans=min(ans,calc(d/i));
        }
    }
    writeln(ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(c),read(T);
    while(T--) solve();
    return 0;
}