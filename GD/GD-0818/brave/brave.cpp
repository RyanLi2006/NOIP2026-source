#include <bits/stdc++.h>
#define endl '\n'
#define lint long long
using namespace std;
const int N = 5e5+5;

struct node{
	int r,x;
}pre[N],suf[N];

int n,q,b,y,r;
int a[N],x[N];
int tB[N];

int find(int y){
	int l = 1,r = n,res = 0;
	while(l <= r){
		int mid = l + r >> 1;
		if(y > a[mid]){
			res = mid;
			l = mid + 1;
		}else r = mid - 1;
	}
	return res;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int C,T;
	cin >> C >> T;
	while(T--){
		memset(pre,0,sizeof(pre));
		memset(suf,0,sizeof(suf));
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(tB,0,sizeof(tB));
		
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		
		pre[1].x = x[1],suf[n].x = x[n];
		for(int i = 2; i <= n; i++){
			pre[i].r = pre[i-1].r + a[i]-a[i-1];
			pre[i].x = pre[i-1].x + x[i];
		}
		for(int i = n-1; i >= 1; i--){
			suf[i].r = suf[i+1].r + a[i+1]-a[i];
			suf[i].x = suf[i+1].x + x[i];
		}
		
		tB[1] = x[1];
		for(int i = 2; i <= n; i++){
			tB[i] = max(tB[i-1],x[i]-pre[i-1].x);
		}
		
		if(15 <= C && C <= 17){
//			for(int i = 1; i <= n; i++){
//				cout << tB[i] << " ";
//			}cout << endl;
			
			while(q--){
				cin >> b >> y >> r;
				if(r < a[1]-y){
					cout << b << " ";
					continue;
				}
				int L = 1,R = n,ans = 1;
				while(L <= R){
					int mid = L + R >> 1;
					if(r >= (a[1]-y) + pre[mid].r && tB[mid] <= b){
						ans = mid;
						L = mid + 1;
					}else R = mid - 1;
				}
				cout << b + pre[ans].x << " ";
			}
//			cout << T << "-";
			cout << endl;
			continue;
		}
		
		while(q--){
			cin >> b >> y >> r;
			int now = find(y);
			
			if(!now){
				if(r < a[1]-y){
					cout << b << " ";
					continue;
				}
				int L = 1,R = n,ans = 1;
				while(L <= R){
					int mid = L + R >> 1;
					if(r >= (a[1]-y) + pre[mid].r && tB[mid] <= b){
						ans = mid;
						L = mid + 1;
					}else R = mid - 1;
				}
				cout << b + pre[ans].x << " ";
				continue;
			}
			
			int dic = true;
			int fL = now,fR = now+1;
			while(1){
				if(dic){
					if(fL == 0 || fR == n+1){
						break;
					}
					int L = now+1,R = n;
					while(L <= R){
						int mid = L + R >> 1;
						if(r >= a[now+1]-y+(pre[mid].r-pre[now+1].r) && b >= pre[mid].x-pre[now].x){
							L = mid + 1;
							b += pre[mid].x-pre[now].x;
							r -= a[now+1]-y+(pre[mid].r-pre[now+1].r);
							y = a[mid];
							now = mid;
							R = n;
						}else R = mid - 1;
					}
					fR = now + 1;
				}else{
					int L = 1,R = now;
					while(L <= R){
						int mid = L + R >> 1;
						if(r >= y-a[now]+(suf[mid].r-suf[now].r) && b >= suf[mid].x-suf[now+1].x){
							R = mid - 1;
							b += suf[mid].x-suf[now+1].x;
							r -= y-a[now]+(suf[mid].r-suf[now].r);
							now = mid-1;
							y = a[mid];
							L = 1;
						}else L = mid + 1;
					}
					fL = now;
				}
				if(r == 0 || fL == 0 || fR == n+1) break;
				if(dic){
					if(r < a[now+1]-y) break;
					else if(r == a[now+1]-y) break;
					else r -= a[now+1]-y,y = a[now+1];
				}else{
					if(r < y-a[now]) break;
					else if(r == y-a[now]) break;
					else r -= y-a[now],y = a[now];
				}
				dic = !dic;
			}
			cout << b << " ";
		}
//		cout << T << "-";
		cout << endl;
	}
	
	return 0;
}
