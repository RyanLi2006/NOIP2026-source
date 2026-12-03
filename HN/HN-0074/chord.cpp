#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int ans;
void getans(int x,int a,int b){
	if(x == 0) return;
    int n = (x - a % x) % x;
    a += n;
    b += n;
    ans = min(ans,a * b / __gcd(a,b));
    return;
}
void solve(){
    cin >> a >> b;
    ans = a * b / __gcd(a,b);
    int g = abs(a - b);
    getans(g,a,b);
    for(int i = 2;i * i <= g;i++){
        if(g % i == 0){
            getans(i,a,b);
            if(i * i != g) getans(g / i,a,b);
        }
    }
    cout << ans << "\n";
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}
