#include<bits/stdc++.h>
#define N 500005
#define int long long

using namespace std;

int c,t,n,q,a[N],x[N],b,y,r;//魔物攻击力 魔物坐标 勇者攻击力 勇者坐标 挑战时间
int nd[N],sum[N];
struct ask{
	int b,y,r;
}in[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++)cin >> a[i];
		for(int i = 1;i <= n;i++)cin >> x[i];
		if(c <= 9){
			int to,ll,rr,time;
			while(q--){
				cin >> b >> y >> r;
				time = 0;
				to = 1;
				rr = upper_bound(x + 1,x + n + 1,y) - x;
				ll = rr - 1;
				while(a[ll] <= b || a[rr] <= b){
					if(to == 1){
						if(rr > n)break;
						time += x[rr] - y;
						y = x[rr];
						if(r < time)break;
						if(b < a[rr])to = -1;
						else b += a[rr++];
					}else{
						if(ll < 1)break;
						time += y - x[ll];
						y = x[ll];
						if(r < time)break;
						if(b < a[ll])to = 1;
						else b += a[ll--];
					}
				}
				cout << b << " ";
			}
			cout << "\n";
		}else if(15 <= c && c <= 17){
			for(int i = 1;i <= q;i++)cin >> in[i].b >> in[i].y >> in[i].r;
			int mx = 0;
			for(int i = 1;i <= q;i++)mx = max(mx,in[i].y);
			for(int i = 1;i <= q;i++){
				in[i].r -= mx - in[i].y;
				in[i].y = mx;
			}
			for(int i = 1;i <= n;i++)x[i] -= in[1].y;
			for(int i = 1;i <= n;i++)x[i] += x[i - 1];
			for(int i = 1;i <= n;i++){
				sum[i] = sum[i - 1] + a[i];
			} 
			for(int i = 1;i <= n;i++){
				nd[i] = max(nd[i - 1],a[i] - sum[i - 1]);
			}
			for(int i = 1;i <= q;i++){
				int rr = upper_bound(x + 1,x + n + 1,in[i].r) - x;
				if(in[i].r < x[rr])rr--;
				cout << in[i].r + sum[upper_bound(nd + 1,nd + rr + 1,in[i].r) - nd - 1] << " ";
			}
			cout << "\n"; 
		}
	}
	return 0;
}
