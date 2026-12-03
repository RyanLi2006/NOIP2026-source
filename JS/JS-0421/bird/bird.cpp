#include <bits/stdc++.h>
#define For(i, a, b) for(int i = (a);i <= (b);++i)
#define _For(i, a, b) for(int i = (a);i >= (b);--i)
#define int long long
using namespace std;
const int maxn = 5005;
int n, p, sum;
int a[maxn];

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin>>c>>t;
    while(t--){
        sum = 0;
        cin>>n>>p;
        For(i, 1, n)  cin>>a[i];
        For(i, 1, n)  sum += a[i];
        cout<<pow(p, sum)<<'\n';
    }
    cout.flush();
    return 0;
}
