#include<bits/stdc++.h>
using namespace std;

inline int qpow(int x, int y){
    int a = 1;
    while(y){
        if(y & 1) a *= x;
        y >>= 1;
        x *= x;
    }
    return a;
}
const int N = 1e5 + 5;
int n, c[N];
inline int lowbit(int x){
    return x & -x;
}
inline void modify(int x, int v){
    for(int i = x; i <= n; i += lowbit(i)) c[i] += v;
}
inline int ask(int x){
    int sum = 0;
    for(int i = x; i; i -= lowbit(i)) sum += c[i];
    return sum;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    return 0;
}
