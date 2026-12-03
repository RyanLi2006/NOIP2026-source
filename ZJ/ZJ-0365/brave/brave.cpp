#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int c,T;
int n,q;
long long t;
struct g{
	int p,x,kill;
}a[N],b[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		int maxn = -1;
		for(int i = 1;i <= n;i++) cin >> b[i].x,maxn = max(maxn,a[i].x);
		for(int i = 1;i <= n;i++) cin >> b[i].p,b[i].kill = 1;
		while(q--){
			for(int i = 1;i <= n;i++){
				a[i].x = b[i].x;
				a[i].p = b[i].p;
				a[i].kill = 1;
			}
			int now,towards = 1,re = n;
			long long att;
			cin >> att >> now >> t;
			int next = n + 1;
			for(int i = 1;i <= n;i++)
				if(a[i].p < now && a[i + 1].p > now){
					next = i + 1;
					break;
				} 
			if(now < a[1].p) next = 1;
			int front = next - 1,f = 0;
//			cout << "place:" << front << " " << next << "\n";
			while(t >= 0){
				if(towards == 1){
					//while(a[next].kill == 0 && next <= n) next++;
					if(next == n + 1) break;
					int c = a[next].p - now;
					if(t < c) break;
					t -= c;
					now = a[next].p;
					if(a[next].x > att){
						f += 1;
						towards = -1;
					}
					else{
						a[next].kill = 0;
						att += a[next].x;
						f = 0;
						re--;
						
						next++;
						
					}
				}
				if(towards == -1){
				//	while(a[front].kill == 0 && front >= 1) front--;
					if(front == 0) break;
					int c = now - a[front].p;
					if(t < c) break;
					t -= c;
					now = a[front].p;
					if(a[front].x > att){
						f += 1;
						towards = 1;
					}
					else{
						a[front].kill = 0;
						att += a[front].x;
						f = 0;
						re--;
						
						front--;
						
					}
				}
				if(f >= 2 || re == 0) break;
			}
			cout << att << " ";
		}
		cout << "\n";
	}
	return 0;
}