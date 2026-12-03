/*

*/
#include<bits/stdc++.h>
using namespace std;
#define fo(i, a, b) for(int i = (a); i <= (b); i++)
#define ro(i, a, b) for(int i = (a); i >= (b); i--)
#define int long long

const int N = 50005;
#define mod (1000000007)



int n, p;
int a[N];
void work() {
	cin >> n >> p;
	fo(i, 1, n) {
		cin >> a[i];
	}
}
signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	//~ freopen("bird.in", "r", stdin);
	//~ freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) work();
	return 0;
}
/*


*/
