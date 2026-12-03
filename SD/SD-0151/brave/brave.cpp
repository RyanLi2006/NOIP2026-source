#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+3;
int a[N],x[N];
int sum[N],dp[N],g[N];
int n,q,c,T;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while (T--){
		cin>>n>>q;
		for (int i = 1;i <= n;i++)  cin>>a[i];
		for (int i = 1;i <= n;i++)  cin>>x[i];
		for (int i = 1;i <= n;i++){
			sum[i] = sum[i-1]+a[i];
		}
		for (int i = 1;i <= n;i++){
			dp[i] = max(a[i]-sum[i-1],dp[i-1]);
		}
		for (int i = 1;i <= n;i++){
			g[i] = x[i]-x[1];
		}
		a[0] = a[n+1] = x[0] = x[n+1] = 0;
		for (int i = 1,b,y,t;i <= q;i++){
			int l,r;
			int f = 1;
			bool visl = 0,visr = 0;
			cin>>b>>y>>t;
			if (c >= 15&&c <= 17){
				t -= x[1]-y;
				int nw = upper_bound(g+1,g+n+1,t)-g-1;
				int ps = upper_bound(dp+1,dp+n+1,b)-dp-1;
				int j = min(nw,ps);
				cout<<sum[j]+b;
				if (i != q)  cout<<' ';
			}
			else{
				int j = upper_bound(x+1,x+n+1,y)-x;
				t -= x[j]-y;
				l = j,r = j-1;
				while (t >= 0){
					if (b >= a[j]){
						b += a[j];
						if (f == 1){
							r = j;
							visr = 0;
							if (r > n)  break;
						}
						else{
							l = j;
							visl = 0;
							if (l < 1)  break;
						}
					}
					else{
						if (f == 1){
							if (visr)  break;
							else  visr = 1;
						}
						else{
							if (visl)  break;
							else  visl = 1;
						}
						f *= -1;
					}
					if (f == 1){
						t -= x[r+1]-x[j];
						j = r+1;
					}
					else{
						t -= x[j]-x[l-1];
						j = l-1;
					}
				}
			if (i != q)  cout<<b<<' ';
			else  cout<<b;
		}
			}

		cout<<'\n';
	}
	
	return 0;
}
/*6 6
21 17 6 20 18 15
-248809367 -248809347 -248809335 -248809316 -248809298 -248809292
18 -248809379 501
26 -248809301 929
14 -248809368 629
24 -248809274 764
14 -248809301 603
12 -248809284 913
*/
