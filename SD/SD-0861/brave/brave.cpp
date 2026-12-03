#include<bits/stdc++.h>
using namespace std;

#define int long long

int c,t;
int n,q;
int st[1000001][21];
int st2[1000001][21];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		vector<int> a(n+1),x(n+2),c(n+1),d(n+2),pr(n+1);
		vector<int> Pow(21,1);
		for(int i = 1;i <= 20;i++)
			Pow[i] = Pow[i-1] * 2;
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		for(int i = 1;i <= n;i++)
			for(int j = 0;j <= 20;j++)
				st[i][j] = st2[i][j] = 0;
		x[0] = -1;
		x[n+1] = 2e9;
		c[0] = 0;
		pr[0] = 0;
		for(int i = 1;i <= n;i++){
			c[i] = max(c[i-1] - a[i],a[i]);
			pr[i] = pr[i-1] + a[i];
		}
		d[n+1] = 0;
		for(int i = n;i >= 1;i--)
			d[i] = max(d[i+1] - a[i],a[i]);
		for(int i = 1;i <= n;i++)
			st[i][0] = a[i];
		for(int i = 1;i <= 20;i++)
			for(int j = 1;j <= n;j++)
				if(j + Pow[i] <= n)
					st[j][i] = max(st[j][i-1],st[j+Pow[i-1]][i-1] - (pr[j+Pow[i-1]-1] - pr[j-1]));
		for(int i = 1;i <= n;i++)
			st2[i][0] = a[i];
		for(int i = 1;i <= 20;i++)
			for(int j = 1;j <= n;j++)
				if(j + Pow[i] <= n)
					st2[j][i] = max(st2[j+Pow[i-1]][i-1],st2[j][i-1] - (pr[j+Pow[i-1]-1] - pr[j-1]));
		while(q--){
			int b,y,R;
			cin >> b >> y >> R;
			bool ok = 1;
			int l0 = 0,r0 = n+1;
			while(l0 + 1 < r0){
				int mid = (l0 + r0) / 2;
				if(x[mid] > y)
					r0 = mid;
				else
					l0 = mid;
			} 
			int t = 0;
			int t2 = 0;
			bool ok2 = 1;
			while(t <= R && t2 != 2 && ok2){
				if(ok){
					if(r0 > n){
						ok2 = 0;
						continue;
					}
					/*
					int l = r0 - 1,r = n+1;
					while(l + 1 < r){
						int mid = (l + r) / 2;
						// 
						int mx = -1,p = r0,k = mid - r0 + 1; // p - 
						for(int pw = 20;pw >= 0;pw--)
							if(k & Pow[pw]){
								mx = max(mx,st[p][pw] - (pr[p-1] - pr[r0-1]));
								cout << st[p][pw] << ' ';
								p += Pow[pw];
							}
						cout << mid << ' ' << mx << '\n'; 
						if(x[mid] - y + t <= R && b >= mx)
							l = mid;
						else
							r = mid;
					} 
					cout << l << ' ' << r << '\n';
					*/
					if(a[r0] > b && x[r0] - y + t <= R){
						t2++;
						ok = 0;
						t += x[r0] - y;
						y = x[r0];
					}else{ 
						t2 = 0;
						b += a[r0];
						t = x[r0] - y + t;
						y = x[r0];
						r0++;
					}
				}else{
					if(l0 < 1){
						ok2 = 0;
						continue;
					}
					/*
					cout << 1;
					int l = 0,r = l0 + 1;
					while(l + 1 < r){
						int mid = (l + r) / 2;
						// l0 - mid
						int mx = -1,p = l0,k = l0 - mid + 1;
						for(int pw = 20;pw >= 0;pw--)
							if(k & Pow[pw]){
								mx = max(mx,st[p][pw] - (pr[p+Pow[pw]-1] - pr[p-1]));
								p -= Pow[pw];
							}
							
						if(y - x[mid] + t <= R && b >= mx)
							r = mid;
						else
							l = mid;
					} 
					cout << l << ' ' << r << '\n';
					*/
					if(a[l0] > b && y - x[l0] + t <= R){
						t2++;
						ok = 1;
						t += y - x[l0];
						y = x[l0];
					}else{ 
						t2 = 0;
						b += a[l0];
						t = y - x[l0] + t;
						y = x[l0];
						l0--;
					}
				} 
			}
			cout << b << '\n';
		}
	}
} 
