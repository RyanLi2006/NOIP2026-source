#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5e5+10;
pair<int, int> a[MAXN];
int n;

int ck(long long x, int d){
	int l = 1, r = n, mid;
	if(d == 1){
		while(l <= r){
			mid = l + (r-l)/2;
			if(a[mid].first <= x) l = mid+1;
			else r = mid-1;
		}
		return (l-1);
	}else{
		while(l <= r){
			mid = l + (r-l)/2;
			if(a[mid].first <= x) l = mid+1;
			else r = mid-1;
		}
		return (l-1);
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int cid, t;
	cin >> cid >> t;
	int q, x;
	long long b, r;
	int d; // 1 -->   -1 <---
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i].second;
		for(int i = 1; i <= n; i++)
			cin >> a[i].first;
		sort(a+1, a+n+1);
		while(q--){
			int f, fb, fd;
			bool flag = 0;
			cin >> b >> x >> r;
			d = 1;
			int i;
			long long cnt;
			if(abs(a[ck(x, d)].first - i) == 0){
				i = x;
				cnt = 0;
			}else{
				i = ++x;
				cnt = 1;
			}
			while(cnt <= r){
				int pos = ck(i, d);
				int nd = abs(a[pos].first - i);
				if(nd == 0){
					if(b >= a[pos].second){
						b += a[pos].second;
						if(d == 1){
							i++;
						}else i--;
						cnt++;
					}else{
						if(flag){
							if(f == pos && fb == b && -d == fd){
							break;
							}
						}
						f = pos;
						fb = b;
						fd = d;
						if(d == 1){
							d = -1;
							i--;
						}else{
							d = 1;
							i++;
						}
						cnt++;
						flag = 1;
					}
				}else{
					if(d == 1){
						i += nd;
						cnt += nd;
					}else{
						i -= nd;
						cnt += nd;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
