#include<bits/stdc++.h>
using namespace std;
long long gcd(long long u, long long v){
	if(u < v) swap(u, v);
	if(u % v == 0) return v;
	return gcd(v, u % v);
}
long long lcm(long long u, long long v){
    return u / gcd(u, v) * v;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        int a, b;
        long long ans = 1e18;
        cin >> a >> b;
        if(a < b) swap(a, b);
        else if(a == b){
            cout << a << "\n";
            continue;
        }
        for(int i = 1; i * i <= a - b; i++){
            if((a - b) % i == 0){
                int k = i;
                if(a % k == 0){
                    ans = min(ans, lcm(a, b));
                }else{
                    int lr = k - (a % k);
                    ans = min(ans, lcm(a + lr, b + lr));
                }
                k = (a - b) / i;
                if(a % k == 0){
                    ans = min(ans, lcm(a, b));
                }else{
                    int lr = k - (a % k);
                    ans = min(ans, lcm(a + lr, b + lr));
                }
            } 
        }
        cout << ans << "\n";
    }
    return 0;
}
