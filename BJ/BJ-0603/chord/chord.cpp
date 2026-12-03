#include <bits/stdc++.h>
using namespace std;
int fracs[100005];
long long gcd(int x,int y){return y?gcd(y,x % y):x;}
long long lcm(int x,int y){return x / gcd(x,y) * y;}
int solve(){
    memset(fracs,0,sizeof fracs);
    int a,b;
    cin >> a >> b;
    if (a == b){
        cout << a << endl;
        return 0;
    }
    if (a > b) a ^= b ^= a ^= b;
    int k = b - a,cnt = 0;
    for (int i = 1;i * i <= k;i++){
        if (k % i == 0){
            fracs[++cnt] = i;
            if (i * i != k) fracs[++cnt] = k / i;
        }
    }
    sort(fracs + 1,fracs + cnt + 1);
    int pos = *lower_bound(fracs + 1,fracs + cnt + 1,a);
    if (pos == 0){
        int x = k - a % k;
        if (a % k == 0) x = 0;
        cout << lcm(a + x,b + x) << endl;
    }
    else if (pos == a){
        cout << lcm(a,b) << endl;
    }
    else {
        cout << lcm(pos,b - a + pos) << endl;
    }
    return 0;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}