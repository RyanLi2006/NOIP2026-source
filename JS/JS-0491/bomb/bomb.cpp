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
void solve(){
    n = read(),p = read();
    for(int i=1;i<=n;i++)
        a[i] = read();
}
signed main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    int c = read(),t = read();
    while(t--)
        solve();
    return 0;
}