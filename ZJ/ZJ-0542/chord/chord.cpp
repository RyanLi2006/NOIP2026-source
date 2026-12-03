#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int c, t;
ll a, b, ans;
int cIndex[20]={
    0,0,0,0,0,
    0,0,0,0,1,
    1,1,2,2,2,
    3,3,3,0,0
    };
int gcd(ll a, ll b){
    int r = b % a;
    while(r){
        b = a;
        a = r;
        r = b % a;
    }
    return a;
}
int slowWork(ll a, ll b){
    int gap = b - a;
    while(b < ans){
        ans = min(a / gcd(a, b) * b, ans);
        a += 1;
        b += 1;
    }
    return 0;
}
int work(){
    cin >> a >> b;
    if(a > b)swap(a, b);
    ans = a * b;//at least
    if(b % a == 0)ans = min(ans, b);
    if(b - a != 1)slowWork(a, b);
    cout << ans << '\n';
    return 0;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
        work();
	}
	return 0;
}
