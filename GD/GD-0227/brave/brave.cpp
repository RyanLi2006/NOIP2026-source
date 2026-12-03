/*
最劣是左边干掉一个右边干掉一个这样来回 
单次询问 O(n)

发现这样的话攻击力增长很快
已知攻击力求往右最多能干掉多少
设 f[i][j] 表示从 j 开始往右干掉 2 ^ i 个（含 j）所需的初始攻击力
f[i][j] = max(f[i - 1][j],f[i - 1][j + (1 << (i - 1))] - sum(j,j + (1 << (i - 1)) - 1))
往左同理 
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5,M = 20;
int f[M][N],g[M][N];
ll pre[N],a[N],x[N];
ll sum(int l,int r){
	return pre[r] - pre[l - 1];
}
void init(int n){
	for(int i=1;i<=n;i++){
		pre[i] = pre[i - 1] + a[i];
	}
	for(int i=1;i<M;i++){
		for(int j=1;j + (1 << i) - 1 <= n;j++){
			f[i][j] = max(1ll * f[i - 1][j],1ll * f[i - 1][j + (1 << (i - 1))] - sum(j,j + (1 << (i - 1)) - 1));
		}
		for(int j=n;j - (1 << i) + 1 >= 1;j--){
			g[i][j] = max(1ll * g[i - 1][j],1ll * g[i - 1][j - (1 << (i - 1))] - sum(j - (1 << (i - 1)) + 1,j));
		}
	}
}
void clear(int n){
	for(int i=1;i<=n;i++){
		pre[i] = 0;
	}
	for(int i=1;i<M;i++){
		for(int j=1;j + (1 << i) - 1 <= n;j++){
			f[i][j] = 0;
		}
		for(int j=n;j - (1 << i) + 1 >= 1;j--){
			g[i][j] = 0;
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	int cnt = 0;
	while(T--){
		cnt++;
	
		int n,q;
		cin>>n>>q;
		bool fl = false;
		if(fl){
			cerr<<n<<" "<<q<<'\n';
		}
		ll mx = 0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(fl){
				cerr<<a[i]<<" \n"[i==n];
			}
			mx = max(mx,a[i]);
			f[0][i] = g[0][i] = a[i];
		}	
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(fl){
				cerr<<x[i]<<" \n"[i==n];
			}
		}
		init(n);
//		cerr<<"OK\n";
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(fl){
				cerr<<b<<" "<<y<<" "<<r<<'\n';
			}
			int now = lower_bound(x + 1,x + n + 1,y) - x;
//			cerr<<"NOW: "<<now<<'\n';
			if(now == n + 1){
//				if(fl){
//					cerr<<b<<' ';
//				}
				cout<<b<<" ";
				continue;
			}
			r -= x[now] - y;
			int d = 1;
			bool flag[2] = {1,1};
			int lp = now - 1,rp = now;
			while(r != -1){
//				cerr<<r<<" "<<now<<" "<<d<<" "<<flag[0]<<" "<<flag[1]<<" "<<b<<'\n';
				if(!flag[0] && !flag[1]) break;
				flag[d] = false;
				if(d == 1){
					for(int i=M - 1;i>=0;i--){
//						if(i == 2){
//							cerr<<"??? "<<now + (1 << i) - 1<<" "<<x[now + (1 << i) - 1] - x[now]<<" "<<f[i][now]<<'\n';
//						}
						if(now + (1 << i) - 1 > n || x[now + (1 << i) - 1] - x[now] > r || f[i][now] > b){
							continue;
						}
						flag[1] = true;	
						b += sum(now,now + (1 << i) - 1);
						r -= x[now + (1 << i) - 1] - x[now];
//						cerr<<"!!! "<<i<<" "<<r<<" "<<f[i][now]<<'\n';
						if(now + (1 << i) - 1 == n){
							r = -1;
							break;
						}
						now = now + (1 << i);
						rp = now;
						if(x[now] - x[now - 1] > r){
							r = -1;
							break;
						}else{
							r -= x[now] - x[now - 1];
						}
					}
//					cerr<<"AFTER: "<<d<<" "<<now<<" "<<rp<<'\n';
					if(lp <= 0 || x[now] - x[lp] > r){
						r = -1;
						break;
					}else{
						r -= x[now] - x[lp];
						now = lp;
					}
				}else{
					for(int i=M - 1;i>=0;i--){
						if(now - (1 << i) + 1 <= 0 || x[now] - x[now - (1 << i) + 1] > r || g[i][now] > b){
							continue;
						}
						flag[0] = true;
						b += sum(now - (1 << i) + 1,now);
						r -= x[now] - x[now - (1 << i) + 1];
						if(now - (1 << i) + 1 == 1){
							r = -1;
							break;
						}
						now = now - (1 << i);
						lp = now;
						if(x[now + 1] - x[now] > r){
							r = -1;
							break;
						}else{
							r -= x[now + 1] - x[now];
						}
					}
					if(rp > n || x[rp] - x[now] > r){
						r = -1;
						break;
					}else{
						r -= x[rp] - x[now];
						now = rp;
					}
				}
				d ^= 1;
			}
			cout<<b<<' ';
//			if(fl){
//				cerr<<b<<" ";
//			}
		}	
//		if(fl) cerr<<"\n";
		cout<<'\n';
		clear(n);
	}
	return 0;
}
/*
0 1
6 1
8 2 2 1 1 1
-6 -4 -2 0 2 4
5 -3 1000

*/
