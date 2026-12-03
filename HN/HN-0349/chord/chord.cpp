#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans;

template<typename type>
inline void read(type &x){
    x=0;bool flag(0);char ch=getchar();
    while(!isdigit(ch)) flag=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
    flag?x=-x:0;
}
template<typename type>
inline void write(type x){
    x<0?x=-x,putchar('-'):0;static short Stack[50],top(0);
    do Stack[++top]=x%10,x/=10; while(x);
    while(top) putchar(Stack[top--]|48);
    putchar('\n');
}
void solve(int x){
    int c = (a - 1) / x + 1;
    ans = min(ans, c * (b + c * x - a));
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    read(c), read(t);
    while(t--){
        read(a), read(b);
        if(a > b) swap(a, b);
        if(a == b) write(a);
        else{
            ans = 1e18;
            // gcd(a + x, b + x) = gcd(a + x, b - a)
            int x = b - a;
            for( int i = 1; i * i <= x; i++ ){
                if(x % i == 0){
                    solve(i);
                    if(i * i != x) solve(x / i);
                }
            }
            write(ans);
        }
    }
    return 0;
}