#include<bits/stdc++.h>
using namespace std;

int n,q,cst,T;
vector<long long> pos;
vector<long long> atk;
long long b,y,r;
int bfindfrt(long long p) {
	int l = 0,r = n-1,best = -1;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (pos[mid] <= p) {
			best = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return best;
}
int bfindbck(long long p) {
	int l = 0, r = n-1, best = -1;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (pos[mid] >= p) {
			best = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return best;
}
long long ONQ() {
	int frt = bfindfrt(b),bck = bfindbck(b);
	bool dir = true;
	int stop = 0;
	while (r > 0 && stop < 2) {
		if (dir) {
			if (bck == -1) break;
			r -= abs(pos[bck] - b);
			if (r < 0) break;
			b = pos[bck];
			if (y >= atk[bck]) {
				stop = 0;
				y += atk[bck];
				bck++;
				if (bck >= n) bck = -1;
			} else {
				stop++;
				dir = !dir;
			}
		} else {
			if (frt == -1) break;
			r -= abs(pos[frt] - b);
			if (r < 0) break;
			b = pos[frt];
			if (y >= atk[frt]) {
				stop = 0;
				y += atk[frt];
				frt--;
				if (frt < 0) frt = -1;
			} else {
				stop++;
				dir = !dir;
			}
		}
	}
	return y;
}
vector<long long> leastyC,sum;
void prepareSpecialC() {
	sum = leastyC = vector<long long> (n,-1e18);
	sum[0] = leastyC[0] = atk[0];
	for (int i = 1; i < n; i++) {
		sum[i] = sum[i-1] + atk[i];
		leastyC[i] = max(leastyC[i-1],atk[i]-sum[i-1]);
	}
}
long long SpecialC() {
	int l = 0, R = n-1, best = -1;
	while (l <= R) {
		int mid = (l + R) / 2;
		if (pos[mid] - b <= r && y >= leastyC[mid]) {
			best = mid;
			l = mid + 1;
		} else {
			R = mid - 1;
		}
	}
	if (best != -1) return y+sum[best];
	else return y;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cst >> T;
	while (T--) {
		cin >> n >> q;
		atk = pos = vector<long long>(n);
		for (int i = 0; i < n; i++) {
			cin >> atk[i];
		}
		for (int i = 0; i < n; i++) {
			cin >> pos[i];
		}
		if (cst >= 15 && cst <= 17) prepareSpecialC();
		while (q--) {
			cin >> y >> b >> r;
			if (cst >= 15 && cst <= 17) cout << SpecialC() << " ";
			else cout << ONQ() << " ";
		}
		cout << "\n";
	}
}
