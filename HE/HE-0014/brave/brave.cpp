#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c,t,n,q,a[N],x[N],b,y,r,lst,nxt,su[N],mx[N];
int st[N][20];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++)cin >> a[i];
		for(int i = 1;i <= n;i ++)cin >> x[i];
		if(c <= 9){
			while(q --){
				cin >> b >> y >> r;
				bool fx = 1;
				int L = 0,R = n + 1;
				while(L + 1 < R){
					int mid = (L + R) >> 1;
					if(x[mid] <= y)L = mid;
					else R = mid;
				}
				lst = L,nxt = L + 1;
				bool fl1 = 0,fl2 = 0;
				//在左、右碰过壁 
				while(1){
					if(fx){
						if(nxt > n)break;
						if(x[nxt] - y > r)break;
						r -= x[nxt] - y,y = x[nxt];
						if(b >= a[nxt])b += a[nxt ++],fl1 = fl2 = 0;
						else{
							fx = 0,fl2 = 1;
							if(fl1)break; 
						}
					}
					else{
						if(lst < 1)break;
						if(y - x[lst] > r)break;
						r -= y - x[lst],y = x[lst];
						if(b >= a[lst])b += a[lst --],fl1 = fl2 = 0;
						else{
							fx = 1,fl1 = 1;
							if(fl2)break;
						}
					}
				}
				cout << b << ' ';
			}
			cout << '\n';
		}
		else{
			mx[0] = -1e15;
			for(int i = 1;i <= n;i ++){
				su[i] = su[i - 1] + a[i];
				mx[i] = max(mx[i - 1],a[i] - su[i - 1]);
			}
			while(q --){
				cin >> b >> y >> r;
				int L = 0,R = n + 1;
				while(L + 1 < R){
					int mid = (L + R) >> 1;
					if(mx[mid] <= b && x[mid] - y <= r)L = mid;
					else R = mid;
				}
				cout << b + su[L]<< ' ';
			}
			cout << '\n';
		}
	}
}
/*
可以先做个前缀和
11:12 我还不会呢，坏 
11:27 算了不管了，爱咋样咋样吧
首先求 a[i] - su[i - 1],这个东西相对大小不变 
二分找能扩展的，最远的地方 
受不了了，看错时间了，掉了 
*/
