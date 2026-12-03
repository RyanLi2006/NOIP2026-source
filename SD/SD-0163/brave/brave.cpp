#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
int c,T,n,Q,a[N],x[N];
ll val[N],maxn[N];
ll pre[N];
/*
0 2

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/ 
/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 15


1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000


11 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/ 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T --){
		cin >> n >> Q;
		for(int i = 1;i <= n;i ++)cin >> a[i];
		for(int i = 1;i <= n;i ++)cin >> x[i];
		if(c >= 15 && c <= 17){
			pre[0] = 0;
			for(int i = 1;i <= n;i ++){
				pre[i] = pre[i - 1] + a[i];
			}
			for(int i = 1;i <= n;i ++){
				val[i] = a[i] - pre[i - 1];
				if(i == 1)maxn[i] = val[i];
				else maxn[i] = max(maxn[i - 1],val[i]);
			}
			for(int q = 1;q <= Q;q ++){
				ll b,y;
				ll R;
				cin >> b >> y >> R;
				int to1,to2;
				if(x[n] > R + y)to1 = upper_bound(x + 1,x + 1 + n,R + y) - x - 1;
				else to1 = n;
				int l,r;
				if(maxn[n] > b){
					l = 1 - 1,r = n + 1;
					while(l + 1 < r){
						int mid = l + r >> 1;
						if(maxn[mid] <= b){
							l = mid; 
						}
						else r = mid;
					} 	
				}
				else{
					l = n;
				}
				to2 = min(to1,l);
				if(q != Q)cout << pre[to2] + b << " ";
				else cout << pre[to2] + b << "\n";
			}
		}
		else{
			for(int q = 1;q <= Q;q ++){
				ll b,y;
				ll r;
				cin >> b >> y >> r;
				if(y > x[n]){
					if(q != Q)cout << b << " ";
					else cout << b << "\n";
					continue;
				}
				ll p1,p2;
				p2 = upper_bound(x + 1,x + 1 + n,y) - x;
				p1 = p2 - 1;
				ll now = y;
				bool flg = true;
				while(p2 <= n){
					ll len = x[p2] - now;
					if(len <= r){
						now = x[p2];
						r -= len;
						if(b >= a[p2]){
							b += a[p2];
							p2 ++;
						}
						else{
							bool tmp = false;
							while(p1 >= 1){
								ll len2 = now - x[p1];
								if(len2 <= r){
									now = x[p1];
									r -= len2;
									if(b >= a[p1]){
										tmp = true;
										b += a[p1];
										p1 --;
									}
									else{
										break;
									}
								}
								else{
									flg = false;
									break;
								}
							}
							if(p1 == 0 || !tmp){
								flg = false;
							}
						}
					} 
					else{
						break;
					}
					if(!flg)break;
					if(r == 0)break;
				}
				if(q != Q)cout << b << " ";
				else cout << b << "\n";
			}
		}
	}
	
	
	
	
	
	
	
	
	return 0;
} 
