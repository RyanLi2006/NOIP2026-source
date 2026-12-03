#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0,w = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){if(ch == '-') w = -1;ch = getchar();}
	while(ch >= '0' && ch <= '9'){s = (s << 3) + (s << 1) + ch - '0';ch = getchar();}
	return s * w;
}
const int MAXN = 5e5 + 9;
int n,q,a[MAXN],X[MAXN],tmpA[MAXN];
void solve(){
	n = read();q = read();
	for(int i = 1;i <= n;i++) a[i] = read();
	for(int i = 1;i <= n;i++) X[i] = read();
	while(q--){
		int b,Y,t;b = read();Y = read();t = read();
		if(t <= 1000){
			int dir = 1;
			for(int i = 1;i <= n;i++) tmpA[i] = a[i];
			while(t > 0){
				if(dir == 1){
					if(Y >= X[n]) break;
					int near = upper_bound(X + 1,X + n + 1,Y) - X;
					if(X[near] - Y > t) break;
					t -= X[near] - Y;Y = X[near];
					if(b >= a[near]) b += a[near],a[near] = 0;
					else dir = -1;
				}
				else{
					if(Y <= X[1]) break;
					int near = lower_bound(X + 1,X + n + 1,Y) - X - 1;
					if(Y - X[near] > t) break;
					t -= Y - X[near];Y = X[near];
					if(b >= a[near]) b += a[near],a[near] = 0;
					else dir = 1;
				}
			}
			for(int i = 1;i <= n;i++) a[i] = tmpA[i];
			cout << b << " ";
		}
		else cout << b << " ";
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;C = read();T = read();
	while(T--)
		solve();
	return 0;
}

