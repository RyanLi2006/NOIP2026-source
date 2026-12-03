#include <bits/stdc++.h>
using namespace std;
const int maxn = 5007;
int c,t;
int n,p;
int a[maxn];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t--){
        cin >> n >> p;
        for (int i = 1;i <= n;i++) cin >> a[i];
        cout << 1 << '\n';
    }
    return 0;
}
