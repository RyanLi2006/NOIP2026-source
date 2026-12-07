#include <iostream>
using namespace std;
int c, t;
long long a, b;

long long gcd (long long x, long long y){
    if (x % y == 0) return y;
    else return gcd(y, x % y);
}

long long zxgbs (long long x, long long y){
    return x * y / gcd(x, y);
}

// 1~3
void solve1(){
	if (a < b) swap(a, b);
	long long ans = zxgbs(a, b);
	for (int i = 1; i <= ans; i++){
		long long tmp = zxgbs(a + i, b + i);
		if (tmp < ans) ans = tmp;
	}
	cout << ans << '\n';
}


// 10~12
void solvea(){
	if (a < b) swap(a, b);
	cout << zxgbs(a, b) << '\n';
}

int main(){
    // freopen("chord.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        if (abs(a - b) == 1) solvea();
        else solve1();
    }
    return 0;
}
