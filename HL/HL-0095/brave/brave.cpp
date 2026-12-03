#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a[500005];
int x[500005];
//bool vis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		bool flag = 0;
		bool f2 = 0;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
//		memset(vis,0,sizeof(vis));
		for(int i = 1;i <= n;i++){
			cin >> a[i];//gong ji li
		}
		for(int i= 1;i <= n;i++){
			cin >> x[i];//zuo biao
		}
		long long b,yy,r;
		long long ans = b;
		long long cnt = 0;
		
		
		for(int i= 1;i <= q;i++){
			cin >> b >> yy >> r;
			long long y = yy;
			if(y > a[n]){
				cout << b << " ";
				continue;
			}
			int pos = lower_bound(x,x+n+1,y) - x;
			r -= (x[pos] - y);
			cnt += (x[pos] - y); 
			if(r < 0){
				cout << b << " ";
				continue;
			}
			if(r == 0){
				if(a[pos] <= b){
					cout << b+a[pos] << ' ';
				}
				else{
					cout << b << ' ';
				}
				continue;
			}
			y = x[pos];
//			cout << pos << " ";

			while(r >= 0){
				for(int j = pos;j <= n;j++){
					if(a[j] <= b){//能打过 
						r -= (x[j] - y);
						if(r < 0){
							cout << ans << " ";
							f2 = 1;
							break;
						}
						y += (x[j] - y);
						ans += a[j];
	//					vis[x[j]] = 1;
						cnt += (x[j] - y);//所走的路 
					}
					else{
						flag = 1;
						break;
					}
				}
				if(f2){
					cout << ans << " ";
					break;
				}
				if(!f2 && flag){//返回了 
					if(cnt > r)//半道结束 
					{
						cout << ans << ' ';
						break;
					}
					else{
						r -= cnt;
						y = yy;
						r -= (y-x[pos-1]);
						if(r < 0){
							cout << ans << " ";
							break;
						}
						for(int j = pos-1;j >= 1;j--){
							if(a[j] <= b){
								r -= (x[j] - y);
								if(r < 0){
									cout << ans << " ";
									break;
								}
								ans += a[j];
	//							vis[x[j]] = 1;
								cnt += (x[j] - y);//所走的路 
							}
						}
					} 
				}
			}
			cout << "\n";
		}
	}
	return 0;
}
