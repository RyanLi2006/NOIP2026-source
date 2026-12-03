#include<bits/stdc++.h>
#define int long long
using namespace std;
int op, d, qq, len, q[80000];
int c, t, a, b;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b)swap(a, b);
		d = b - a;
		if(d){
			op = 1;
			if(d < a)
				op = (int)((a + d - 1) / d);
			qq = sqrt(d * op);
			len = 0;
			for(int i = qq;i >= 1;i--)
				if(d * op % i == 0){
					q[++len] = d * op / i;
					q[++len] = i;
				}
			sort(q + 1, q + 1 + len);
			for(int i = 1;i <= len;i++)
				if(q[i] >= a){
					cout << (b + q[i] - a) * op << '\n';
					break;
				}
		}
		else cout << b << '\n';
	}
	return 0;
}


