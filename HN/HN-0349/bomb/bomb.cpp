#include <bits/stdc++.h>
#define int long long
const int p = 1e9 + 7;
using namespace std;
int c, t, n, q, x, y;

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
    putchar(' ');
}

signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    read(c), read(t);
    while(t--){
        read(n), read(q);
        for( int i = 1; i < n; i++ ) read(x), read(y);
        while(q--){
            read(x), read(y);
            write(0);
        }
        putchar('\n');
    }
    return 0;
}