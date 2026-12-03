#include<bits/stdc++.h>
#define N 500005
#define ll long long
using namespace std;
int c,t,n,q,dat[N],x[N];
ll sum[N],maxx[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> dat[i];
			sum[i] = sum[i - 1] + dat[i];
			maxx[i] = max(maxx[i - 1],dat[i] - sum[i - 1]);
		}
		for(int i = 1;i <= n;i ++){
			cin >> x[i];
		}
		while(q --){
			ll b,t;
			int y;
			cin >> b >> y >> t;
			int r = upper_bound(x + 1,x + n + 1,y) - x;
			if(r == 1){
				int L = 1,R = n,mid = 0,ans = 0;
				while(L <= R){
					mid = (L + R) >> 1;
					if(maxx[mid] <= b and x[mid] - y <= t){
						ans = mid;
						L = mid + 1;
					}else{
						R = mid - 1;
					}
				}
				cout << sum[ans] + b << " ";
				continue;
			}
			int l = r - 1;
			bool flag = true; 
			while(true){
				if(dat[l] > b and dat[r] > b){
					break;
				}
				if(flag){
					if(r == n + 1 or x[r] - y > t){
						break;
					}
					t -= x[r] - y;
					y = x[r];
					if(dat[r] > b){
						flag = false;
					}else{
						b += dat[r];
						r ++;
					}
				}else{
					if(l == 0 or y - x[l] > t){
						break;
					}
					t -= y - x[l];
					y = x[l];
					if(dat[l] > b){
						flag = true;
					}else{
						b += dat[l];
						l --; 
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}

