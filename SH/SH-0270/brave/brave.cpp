#include<bits/stdc++.h>
#define MAXN 500005
using namespace std;
int c,t,n,q,a[MAXN],x[MAXN],fo[MAXN],la[MAXN],dir,to,fai;
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(int T = 0;T < t;T++){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		for(int i = 1;i <= n;i++){
			cin >> x[i];
		}
		for(int Q = 0;Q < q;Q++){
			cin >> b >> y >> r;
			for(int i = 1;i <= n;i++){
				fo[i] = i-1;
				la[i] = i+1;
			}
			dir = 1;
			to = -1;
			fai = 0;
			for(int i = 1;i <= n;i++){
				if(x[i] > y){
					to = i;
					break;
				}
			}
			if(to == -1){
				cout << b << " ";
				continue;
			}
			while(1){
				if(c <= 17&&c >= 15&&fai >= 1)break;
				if(to == 0||to == n+1||fai >= 2)break;
				r -= abs(y-x[to]);
				if(r < 0)break;
				y = x[to];
				if(b >= a[to]){
					if(fo[to] != 0)la[fo[to]] = la[to];
					if(la[to] != n+1)fo[la[to]] = fo[to];
					b += a[to];
					fai = 0;
				}
				else{
					dir *= -1;
					fai++;
				}
				if(dir == 1)to = la[to];
				else to = fo[to];
			} 
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
