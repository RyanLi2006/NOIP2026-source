#include <bits/stdc++.h>
#define int long long
const int p = 1e9 + 7;
using namespace std;
int c, t, n, w, a[5005], re[5005], ans;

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
void add(int &a, int b){
    (a += b) < p ? 0 : a -= p;
}
void dec(int &a, int b){
    (a -= b) < 0 ? a += p : 0;
}
map<vector<int>, bool> vis;
int calc(vector<int> &vec){
    int sum = 0;
    for( int i = 0; i < n; i++ ) sum += vec[i];
    return re[sum];
}
void dfs(vector<int> vec){
    if(vis[vec]) return;
    vis[vec] = 1;
    add(ans, calc(vec));
    for( int i = 0; i < n; i++ ){
        for( int j = i; j < n; j++ ){
            for( int k = i; k <= j; k++ ){
                vector<int> lis = vec;
                for( int l = i; l <= j; l++ ) lis[l] = k + 1;
                dfs(lis);
            }
        }
    }
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    read(c), read(t);
    while(t--){
        ans = 0;
        read(n), read(w);
        for( int i = 1; i <= n; i++ ) read(a[i]);
        re[0] = 1;
        for( int i = 1; i <= n * n; i++ ) re[i] = re[i - 1] * w % p;
        vector<int> vec(n);
        for( int i = 1; i <= n; i++ ) vec[i - 1] = a[i];
        dfs(vec);
        write(ans);
        vis.clear();
    }
    return 0;
}