#include<bits/stdc++.h>
using namespace std;
long long c, T, a, b;
bitset<100005> cov;
vector<long long> prime;
void work(){
    cin >> a >> b;
    if(a == b) return cout << a << '\n', void();
    if(a > b) swap(a, b);
    long long t = b - a, ans = a * b / __gcd(a, b);
    if(a > t){
    	for(int i = 1; i <= 100000; i++){
    		if(i * t < a) continue;
        	long long x = i * t - a;
        	ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
		}
	    cout << ans << '\n';
	    return;
	}
	if(b - 2 * a > 0){
		long long x = b - 2 * a;
        ans = min(ans, (b + x) / __gcd(a + x, b + x) * (a + x));
	}
	for(int n : prime){
   	    if(t % n != 0) continue;
       	int x = t / n - a;
       	if(x < 0) break;
       	ans = min(ans, (b + x) / __gcd(a + x, b + x) * (a + x));
    }
    cout << ans << '\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    for(int i = 2; i < 100005; i++){
        if(!cov[i]) prime.push_back(i);
        for(int j = 2; j * i < 100005; j++) cov[i * j] = 1;
    }
    for(int i = 1; i <= T; i++) work();
    cout.flush();
}
