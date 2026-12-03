#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using u32 = unsigned;
const int maxn = 5e5 + 10;
ll a[maxn],sum[maxn];
int p[maxn];
int v[maxn],ans[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int cid,t;
	cin >> cid >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		ll mx = 0;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			mx = max(mx,a[i]);
			sum[i] = sum[i-1] + a[i];
		}
		for(int i = 1;i <= n;i++)cin >> p[i];
		if(cid >= 15 && cid <= 17){
			for(int i = 1;i <= n;i++)a[i] -= sum[i-1];
			int t = 0,r = 0;
			while(r < n){
				v[++t] = a[++r];
				while(r < n && a[r+1] <= v[t])++r;
				ans[t] = r;
			} 
			while(q--){
				ll tm;
				int b,y;
				cin >> b >> y >> tm;
				cout << b + sum[min(ans[upper_bound(v+1,v+t+1,b)-v-1],int(upper_bound(p+1,p+n+1,y+tm)-p-1))] << ' ';
			}
		}
		else
			while(q--){
				int y;
				ll b,tm;
				cin >> b >> y >> tm;
				int r = lower_bound(p+1,p+n+1,y) - p;
				int l = r - 1;
				while(1){
					while(r <= n && p[r] - y <= tm){
						if(b > mx){
							int pt = upper_bound(p+1,p+n+1,y + tm) - p - 1;
							b += sum[pt] - sum[r-1];
							r = pt + 1;
							tm -= p[pt] - y;
							break;
						}
						tm -= p[r] - y;
						y = p[r];
						if(a[r] > b)break;
						b += a[r];
						++r;
					}
					if(r > n || p[r] - y > tm)break;
					int yl = l;
					while(l && y - p[l] <= tm){
						if(b > mx){
							int pt = lower_bound(p+1,p+n+1,y - tm) - p;
							b += sum[l] - sum[pt-1];
							l = pt - 1;
							tm -= y - p[pt];
							break;
						}
						tm -= y - p[l];
						y = p[l];
						if(a[l] > b)break;
						b += a[l];
						--l;
					}
					if(!l || y - p[l] > tm || l == yl)break;
				}
				cout << b << ' ';
			}
		cout << '\n';
	}
}

