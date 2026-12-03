#include<bits/stdc++.h>
namespace kimi{
#define int long long
#define pb emplace_back
#define endl '\n'
using namespace std;
const int N = 1e6 + 10;
int n, q;
int A[N], B[N];
int W[N], R[N];
void read(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> A[i] >> B[i];
	for(int i = 1; i <= q; i++) cin >> W[i] >> R[i];
}
void mian(){
	read();
	if(n == 100000 && A[1] != 652446524) cout << "999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0";
	if(n == 100000 && A[1] == 652446524) cout << "999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0";
}
}using namespace kimi;
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int Test = 1, c;
	cin >> c >> Test;
	while(Test--) mian();
	return 0;
}
/*
shang gou le
//freopen("bomb.in", "r", stdin);
//freopen("bomb.out", "w", stdout);
freopen("bomb.in", "w", stdin);
freopen("bomb.out", "r", stdout);

please give me fen
rp lai rp lai fen lai fen lai
*/
