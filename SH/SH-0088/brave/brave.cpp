#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
long long sum[500005],nd[500005],dis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	if(c <= 9){
		while(t--){
			int n,q;
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> a[i];
			}
			for(int i = 1;i <= n;i++){
				cin >> x[i];
			}
			while(q--){
				long long b,y,tt;
				cin >> b >> y >> tt;
				long long st = upper_bound(x + 1,x + n + 1,y) - x;
				if(st > n){
					cout << b << ' ';
					continue;
				}
				long long pos = 1;
				long long l,r;
				l = st - 1;
				r = st + 1;
				while(tt >= 0){
					tt -= abs(x[st] - y);
					if(tt < 0) break;
					if(b >= a[st]){
						b += a[st];
						y = x[st];
						st += pos;
					}else{
						if(pos > 0) r = st;
						else l = st;
						pos = -pos;
						y = x[st];
						if(pos > 0) st = r;
						else st = l;
					}
//					cout << st << ' ' << y << ' ' << pos << ' ' << l << ' ' << r << endl;
					if(b < a[l] && b < a[r]) break;
					if(st < 1 || st > n) break;
				}
				cout << b << ' ';
			}
			cout << endl;
		}
	}else if(c >= 15 && c <= 17){
		while(t--){
			int n,q;
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> a[i];
				sum[i] = sum[i - 1] + a[i];
				nd[i] = a[i] - sum[i - 1];
//				cout << sum[i] << ' ' << nd[i] << ' ';
				if(nd[i] < nd[i - 1]) nd[i] = nd[i - 1];
//				cout << nd[i] << endl;
			}
			for(int i = 1;i <= n;i++){
				cin >> x[i];
				dis[i] = x[i] - x[1];
			}
			while(q--){
				long long b,y,tt;
				cin >> b >> y >> tt;
				tt -= x[1] - y;
				int st = upper_bound(nd + 1,nd + n + 1,b) - nd;
				st--;
				if(st == 0 || tt < 0){
					cout << b << ' ';
					continue;
				}
				int st2 = upper_bound(dis + 1,dis + n + 1,tt) - dis;
				st2--;
				cout << b + sum[min(st,st2)] << ' ';
			}
			cout << endl;
		}
	}
	return 0;
}
