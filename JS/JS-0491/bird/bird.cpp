#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 1e9 + 7;
int read(){
    int f=1,x=0;
    char c = getchar();
    while(!isdigit(c)){
        f = (c == '-') ? -1 : 1;
        c = getchar();
    }
    while(isdigit(c))
        x = (x << 3) + (x << 1) + (c ^ 48),c = getchar();
    return f * x;
}
int n,p;
int a[N];
int qpow(int a,int b){
    int res = 1;
    while(b){
        if(b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
bool check(int b[]){

}
void dfs(int b[],int pos){
    if(pos == n + 1){

    }
}
int b[N];
void solve(){
    n = read(),p = read();
    for(int i=1;i<=n;i++)
        a[i] = read();
    dfs(b,1);
}
signed main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    int c = read(),t = read();
    while(t--)
        solve();
    return 0;
}