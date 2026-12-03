#include<bits/stdc++.h>
using namespace std;
bool vis[1000000 + 20] = {0};
long long ans = LONG_LONG_MAX;
vector<long long>s;
long long find(long long a, long long k) {
	if (a % k == 0)return a;
	return (long long)(a / k + 1) * k;
}
long long gca(long long a, long long b) {
	if (b <= 0)return a;
	return gca(b, a % b);
}
long long gbs(long long a, long long b) {
	if (gca(a, b) == 1)return a * b;
	return gca(a, b) * gbs(a / gca(a, b), b / gca(a, b));
}
long long asd(long long a, long long b, long long k) {
//	cout<<find(a, k)<<" "<<find(b, k)<<"\n";
	return gbs(find(a, k), find(b, k)) ;
}
void zs() {
	vis[1] = 0;
	for (long long i = 2; i <= 1000000; i++) {
		if (vis[i] == 0) {
			s.push_back(i);
		}
		for (long long j : s) {
			if (i * j <= 1000000)vis[i * j] = 1;
			else break;
		}

	}
}
long long quick(long long a, long long b) {
	if (b == 0)return 1;
	if (b == 1)return a;
	long long c = quick(a, b / 2);
	if (b % 2 == 0)return c * c;
	else {
		return c*c*a;
	}
}
long long a, b, ca;
vector<pair<long long, long long> >ys;
long long len = 0;
void dfs(long long k, long long cnt) {
	for (long long i = 0; i <= ys[k].second; i++) {
		if (k != len - 1) {
			dfs(k + 1, cnt*quick(ys[k].first, i));
		} else {
			ans = min(ans, asd(a, b, cnt*quick(ys[k].first, i)));
		}
	}
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c, n;
	cin >> c >> n;
	zs();
	for (long long i = 1; i <= n; i++) {
		cin >> a >> b;
		if (a > b)swap(a, b);
		ca = b - a;
		if (ca == 1)cout << a * b << "\n";
		else if (ca == 0)cout << a << "\n";
		else {
			ans = LONG_LONG_MAX;
			if ((c>=16 && c<=18) || vis[ca] == 0)cout << asd(a, b, ca)<<"\n";
			else {
				ys.clear();
				for (long long i : s) {
					if (i * 2 >= ca) {
//					cout<<i<<" ";
						break;
					}
					if (ca % i == 0) {
//					cout << i << "\n";
						long long caa = ca, cnt = 0;
						while (caa % i == 0)caa /= i, cnt++;
						ys.push_back({i, cnt});
					}
				}
				len = ys.size();
				dfs(0, 1);
				cout << ans<<"\n";
			}
		}
	}
	return 0;
}