#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int C,T,a,b;
void Main(){
    cin >> a >> b;
    if(a > b) swap(a,b);
    int k = b - a,ans = a * b / __gcd(a,b);
    if(k == 1){
        cout << a * b << endl;
        return;
    }
    if(k == 0){
        cout << a << endl;
        return;
    }
    if(b % a == 0){
        cout << b << endl;
        return;
    }
    for(int i = 1;i * i <= k;++i){
        if(k % i == 0){
			int j = k / i;
			int t = (b + j - 1) / j * j;
			//cout << j << " " << t << endl;
			int d = t % b;
            ans = min(ans,(a + d) * t / __gcd(a + d,t));
            j = i;
            t = (b + j - 1) / j * j;
            d = t % b;
            ans = min(ans,(a + d) * t / __gcd(a + d,t));
        }
    }
    //cout << k << " " << t << endl;
    cout << ans << endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while(T--) Main();
    return 0;
}
/*
0 2
7 10
4 18

36
21
*/
