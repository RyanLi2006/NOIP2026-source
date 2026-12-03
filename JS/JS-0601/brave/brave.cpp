#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, s[500010], nxt[500010], lst[500010], tp, kl, kr, visl[200], visr[200], cnt;
pair<int, int> a[500010], st[500010];
struct node{
	int cost, get, posl, posr, itl, itr;
};
node l[200], r[200];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		for (int i=1; i<=n; i++)
			cin >> a[i].second;
		for (int i=1; i<=n; i++)
			cin >> a[i].first;
		sort(a+1, a+n+1);
		s[0] = 0;
		for (int i=1; i<=n; i++)
			s[i] = s[i-1] + a[i].second;
		tp = 0;
		st[0] = {-1e18, n+1};
		for (int i=n; i>=1; i--){
			while (tp && st[tp].first >= -a[i].second)
				--tp;
			st[++tp] = {-a[i].second, i};
			nxt[i] = (*prev(upper_bound(st+1, st+tp+1, (pair<int, int>){-2*a[i].second, 1e18}))).second;
		}
		tp = 0;
		st[0] = {-1e18, 0};
		for (int i=1; i<=n; i++){
			while (tp && st[tp].first >= -a[i].second)
				--tp;
			st[++tp] = {-a[i].second, i};
			lst[i] = (*prev(upper_bound(st+1, st+tp+1, (pair<int, int>){-2*a[i].second, 1e18}))).second;
		}
		while (q--){
			int b, y, tm;
			cin >> b >> y >> tm;
			++cnt;
			kl = kr = 0;
			auto it=lower_bound(a+1, a+n+1, (pair<int, int>){y, 0});
			int pos;
			if ((it - a) <= n){
				pos = it - a;
				while (pos <= n){
					r[++kr] = {a[pos].second, s[nxt[pos]-1]-s[pos-1], a[pos].first, a[nxt[pos]-1].first, pos, nxt[pos]-1};
					pos = nxt[pos];
				}
			}
			if (it - a > 1){
				it = prev(it);
				pos = it - a;
				while (pos){
					l[++kl] = {a[pos].second, s[pos]-s[lst[pos]], a[lst[pos]+1].first, a[pos].first, lst[pos]+1, pos};
					pos = lst[pos];
				}
			}
			int i=1, j=1, dir=1;
			while (tm && (dir == 1 || i <= kl) && (dir == 0 || j <= kr)){
				if (dir == 1){
					if (tm < r[j].posl - y)
						break;
					else if (b < r[j].cost){
						if (visr[j] == cnt)
							break;
						visr[j] = cnt;
						dir = 0;
						tm -= r[j].posl - y;
						y = r[j].posl;
					}
					else if (tm >= r[j].posr - y){
						tm -= r[j].posr - y;
						y = r[j].posr;
						b += r[j].get;
						++j;
					}
					else{
						b += s[prev(upper_bound(a+r[j].itl, a+r[j].itr+1, (pair<int, int>){tm+y+1, -1e18}))-a] - s[r[j].itl-1];
						break;
					}
				}
				else{
					if (tm < y - l[i].posr)
						break;
					else if (b < l[i].cost){
						if (visl[i] == cnt)
							break;
						visl[i] = cnt;
						dir = 1;
						tm -= y - l[i].posr;
						y = l[i].posr;
					}
					else if (tm >= y - l[i].posl){
						tm -= y - l[i].posl;
						y = l[i].posl;
						b += l[i].get;
						++i;
					}
					else{
						b += s[l[i].itr] - s[lower_bound(a+l[i].itl, a+l[i].itr+1, (pair<int, int>){y-tm, -1e18})-a-1];
						break;
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
}