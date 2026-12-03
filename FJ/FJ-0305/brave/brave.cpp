#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
const int inf =   0x3f3f3f3f;

int read(){
	int x = 0, flag = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') flag = -1;
		ch = getchar();
	} 
	while(ch >= '0' && ch <= '9'){
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * flag;
}

int c, t;
int a[N], x[N];
int n, q;

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read();
	t = read();
	while(t--){ // t
		n = read();
		q = read();
		for(int i = 1;i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		a[0] = a[n + 1] = inf; 
		while(q--){ // q
			bool fl = 0, fr = 0;
			int cnt = 0;
			int b, pos, tim;
			b = read();
			pos = read();
			tim = read();
			int opt = 1;
			int l = 1, r = n;
			while(l <= r){ // logn
				int mid = (l + r) >> 1;
				if(x[mid] > pos) r = mid - 1;
				else l = mid + 1;
			}
			r = l;
			l--;
			while(tim){ // n
				if(opt){
					if(r > n) break; 
					int cost = x[r] - pos;
					if(tim < cost) break;
					tim -= cost;
					pos = x[r];
					if(b >= a[r]){
						b += a[r];
						r++;
						cnt++;
						fl = fr = 0;
					} else {
						fr = 1;
						opt = 0;
					}
				} else {
					if(l < 1) break;
					int cost = pos - x[l];
					if(tim < cost) break;
					tim -= cost;
					pos = x[l];
					if(b >= a[l]){
						b += a[l];
						l--;
						cnt++;
						fl = fr = 0;
					} else {
						fl = 1;
						opt = 1;
					}
				}
//				cout << "opt: " << opt << endl;
//				cout << "b: "  << b << endl;
//				cout << "pos: " << pos << endl;
				if(cnt >= n) break;
				if(fl && fr) break;
//				if(l >= 1 && r <= n && b <= a[l] && b <= a[r]) break;
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
