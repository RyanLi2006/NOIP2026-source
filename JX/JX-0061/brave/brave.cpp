#include<bits/stdc++.h>
using namespace std;
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define I return 
#define love 0
#define Sasuke ;
#define forever ;
const int N = 5e5 + 10;
long long  c,t,q,n,x[N],a[N],b,y,r,pre[N],nxt[N];
long long sum[N];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios
   cin >> c >> t;
   if(c < 10) {
	    while(t--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i],sum[i] = sum[i - 1] + a[i];
		for(int i = 1; i <= n; i++) 
			cin >> x[i];
		for(int	 i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			int e = lower_bound(x + 1,x + n + 1,y) - x;
			
		    int last = e - 1,last2 = e,dir = 1,g = 0;
		    while(r) {
				int f = 0, k = 0,lst = e - 1;
				if(x[e] == y) lst = e;
				if(dir == 1)  {
					for(int j = last + 1; j <= n; j++) {
						if(r >= abs(y - x[j]) && b >= a[j]) r -= abs(y - x[j]),b += a[j],y = x[j],f = 1,lst = j;
						else  {
							k = 1;
							y = x[j];
							break;
						}
							
					}
				} else {
					for(int j = last - 1; j >= 1; j--) {
						if(r >= abs(y - x[j]) && b >= a[j]) r -= abs(y - x[j]),b += a[j],y = x[j],f = 1,lst = j;
						else {
							k = 1;
							y = x[j];
							break;
						}
							
					}
				}
				last = last2;
				last2 = lst;
				dir *= -1;
				if((f == 0 && g != 0)|| k == 0) break;
				g = 1;
			} 
			cout << b<< ' ';
		}
		cout << '\n';
	}
   } else if(c >= 10 && c <= 12) {
	    while(t--) {
		cin >> n >> q;
		
		for(int i = 1; i <= n; i++) cin >> a[i],pre[i] = max(pre[i - 1],a[i]),sum[i] = sum[i - 1] + a[i];
		for(int i = n; i >= 1; i--) nxt[i] = max(nxt[i + 1],a[i]); 
		for(int i = 1; i <= n; i++) 
			cin >> x[i];
		for(int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			int e = lower_bound(x + 1,x + n + 1,y) - x;
		    int last = e - 1,last2 = e,dir = 1,g = 0,ee = 0;
		    while(r) {
				int f = 0, k = 0,lst = e - 1;
				if(dir == 1) {
					for(int j = last + 1; j <= n; j++) {
						if(r >= abs(y - x[j]) && b >= a[j]) r -= abs(y - x[j]),b += a[j],y = x[j],f = 1,lst = j;
						else  {
							k = 1;
							y = x[j];
							break;
						}
					   if(b >= nxt[j + 1]){
						  b += sum[n] - sum[j],ee = 1;
						  break;
					   } 
					}
				} else {
					for(int j = last - 1; j >= 1; j--) {
						if(r >= abs(y - x[j]) && b >= a[j]) r -= abs(y - x[j]),b += a[j],y = x[j],f = 1,lst = j;
						else {
							k = 1;
							y = x[j];
							break;
						}
						  if(b >= pre[j - 1]){
							   b += sum[j - 1],ee = 1;	
							   break;
							   }
					}
				}
				last = last2;
				last2 = lst;
				dir *= -1;
				if(ee) break;
				if((f == 0 && g != 0)|| k == 0) break;
				g = 1;
			} 
			cout << b << ' ';
	   }
		cout << '\n';
	}
		
   } else if(c >= 15 && c <= 17) {
	    while(t--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i],sum[i] = sum[i - 1] + a[i];
		pre[1] = a[1];
		for(int i = 2; i <= n; i++) pre[i] = max(pre[i - 1],a[i] - sum[i]);
		for(int i = 1; i <= n; i++) 
			cin >> x[i];
		for(int	 i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			int L = 1, R = n,ans = 0;
			while(L <= R) {
				int mid = (L + R + 1) >> 1;
				if(pre[mid] <= b && abs(x[mid] - y) <= r) {
					ans = mid;
					L = mid + 1;
				} else R = mid - 1;
			}
			cout << b + sum[ans] << ' ';
		}
		cout << '\n';
   }
}
   I love Sasuke forever
  return 0;
}                                                                                                                                                           
/*
 15 1
 5 2
 1 1 1 1 1
 1 2 3 4 5 
 1 0 2
 1 0 2
 */
