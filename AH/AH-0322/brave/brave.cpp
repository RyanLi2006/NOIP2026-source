#include<bits/stdc++.h>
using namespace std;
#define For(i, l ,r) for(auto i = (l); i <= (r); ++ i)
#define Rep(i, l ,r) for(auto i = (r); i >= (l); -- i)
#define pb push_back
#define M(l, r) ( ( (l) + (r) ) / 2 )
int c, t, n, q;
long long b, y, r;
long long a[500010],x[500010];
long long sum[500010], need[500010], maxn[500010];
bool check(int now) {
	if(maxn[now] < b && x[now] - y <= r) return 1;
	return 0;
}
void solve() {
    cin >> t >> n >> q;
    while (t --) {
		For (i, 1, n) cin >> a[i];
		For (i, 1, n) cin >> x[i];
		cin >> b >> y >> r;
	}
}
void solveC() {
	cin >> t >> n >> q;
    while (t --) {
		For (i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i], need[i] = a[i] - sum[i - 1], maxn[i] = max (maxn[i - 1], need[i]);
		For (i, 1, n) cin >> x[i];
		while (q --) {
			cin >> b >> y >> r;
		    int l = 1, r = n, ans = 0;
		    while (l <= r) {
			    int mid = M(l, r);
			    if (check(mid)) ans = mid, l = mid + 1;
			    else r = mid - 1;
		    }
		    cout << b + sum[ans] << '\n';
		}
		
	}
}
void solveA() {
	cin >> t >> n >> q;
    while (t --) {
		For (i, 1, n) cin >> a[i];
		For (i, 1, n) cin >> x[i];
		while (q --) {
			int now, s = 1, p = 0;
			cin >> b >> y >> r;
		    For(i, 1, n) {
				if (x[i] > y) {
					now = i;
					break;
				}
			}
			r -= x[now] - y;
			if (r < 0) {
				cout << b << " ";
				continue;
			}
			int l = now -1, ri = now + 1;
			if (b >= a[now]) b += a[now];
			else  s = -1, p ++, ri = now;
		    while (r >= 0) {
				if (p == 2 || l <1 || ri >n) {
					cout << b;
					break;
				}
				if (s == 1) {
					r -= x[ri] - x[now];
					if (r < 0) {
						cout << b << " ";
						break;
					}
					now = ri;
					if (b >= a[now]) b += a[now], ri ++;
			        else  s = -1, p ++;
				}
				if (s == -1) {
					r -= x[now] - x[l];
					if (r < 0) {
						cout << b << " ";
						break;
					}
					now = l;
					if (b >= a[now]) b += a[now], l--;
			        else  s = 1, p ++;
				}
		    }
		}
		cout << '\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c;
    if (c >= 15 && c <= 17) solveC();
    if (c <= 9) solveA();
    return 0;
}
