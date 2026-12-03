#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5000005], x[5000005];
int c, t, n, q, b, y, tt, fro, en, uu, T;
bool flag;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		while(q--){
			cin >> b >> y >> tt;
			int l = 1, r = n, uu = n + 1;
			while(l <= r){
				int mid = (l + r) >> 1;
				if(x[mid] >= y)uu = mid, r = mid - 1;
				else l = mid + 1;
			} 
			fro = uu, en = uu - 1; flag = 1, t = 0;
			while(1){
				if(t >= tt || (b < a[fro] && b < a[en]))break;
				if(flag){
					if(fro > n || t + x[fro] - y > tt)break;
					t += x[fro] - y, y = x[fro];
					if(a[fro] <= b)b += a[fro], fro++;
					else flag = 0;
				}
				else {
					if(en < 1 || t + y - x[en] > tt)break;
					t += x[en] - y, y = x[en];
					if(a[en] <= b)b += a[en], en--;
					else flag = 1;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}

