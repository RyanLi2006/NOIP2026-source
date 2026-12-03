#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int maxN = 5e5 + 10;
int a[maxN], x[maxN];
int ia[maxN], ix[maxN]; //init
ll c, t, n, q, b, y, ans, r;

int nxt(int idx, bool to) { //1+ 0-
	int li = 1, ri = n;
	if(to) {
		while(li <= ri) {
			int mid = li + ri >> 1;
			if(x[mid]==idx || x[mid]>idx && x[mid-1]<idx) return mid;
			else if(x[mid]<idx) li = mid + 1;
			else ri = mid - 1;
		}
	} else {
		while(li < ri) {
			int mid = li + ri >> 1;
			if(x[mid]==idx || x[mid]<idx && x[mid+1]>idx) return mid;
			else if(x[mid]>idx) ri = mid;
			else li = mid;
		}
	}
	return -1;
}

void del(int idx) {
	n--;
	for(int i=idx; i<=n; i++) a[i] = a[i+1], x[i] = x[i+1];
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(); cout.tie();
	
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		int in = n;
		for(int i=1; i<=n; i++) cin >> a[i], ia[i] = a[i];
		for(int i=1; i<=n; i++) cin >> x[i], ix[i] = x[i];
		/*cin >> x[1];
		if(x[1] >= 0) for(int i=2; i<=n; i++) cin >> x[i], ix[i] = x[i];
		else {
			for(int i=2; i<=n; i++)
				cin >> x[i], x[i] += abs(x[1]), ix[i] = x[i];
			ix = x[1] = 0;
		}*/
				
		while(q--) {
			cin >> b >> y >> r;
			/*y += x[1];*/
			
			bool to = true;
			int ppre = -1, pre = -1;
			while(r) {
				if(0 == n) break;
				
				int nt;
				if(to && y<x[1]) nt = 1;
				else if(!to && y>x[n]) nt = n;
				else {
					nt = nxt(y, to);
					if(-1 == nt)
						if(to) {
							if(y > x[n]) break;
						} else if(y < x[1]) break;
				}
					
				if(ppre == x[nt]) break;
				int t = abs(y-x[nt]);
				if(r < t) break;
				else {
					r -= t;
					y = x[nt];
					if(b>=a[nt]) {
						b += a[nt];
						del(nt);
					} else
						to = !to, ppre = pre, pre = y, r--, y += to ? 1 : -1;
				}
/*cout << '\t' << r << ':' << nt << ' ' << t << endl;
cout << "\t\t" << b << ' ' << y << ' ' << (int)to << endl;*/
			}
			
			cout << b << ' ';
			
			if(q) {
				n = in;
				for(int i=1; i<=n; i++) a[i] = ia[i], x[i] = ix[i];
			}
		}
		cout << endl;
	}
	
	fclose(stdin), fclose(stdout);
	
	return 0;
}

/*
#1
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

3 1
17 12 100 4
*/
