#include <bits/stdc++.h>
using namespace std;
const int N = 6e5;
int c,t;
int n,q;
long long y,r,b;
int a[N],x[N];
int lm,rm;


void go(int to,long long sy,int lidx,int ridx){
	if (lidx==ridx){
		return;
	}
	if (to==1){
		for (int i=lidx+1;i<=ridx;i++){
			if (b>= a[i]) {
				b += a[i];
				if (i==ridx){
					rm = max(rm,i);
					return;
				}
			}
			else{
				if (x[i-1] > y){
					rm = max(rm,i-1);
				}
				to = -to;
				r-=(x[i] - sy);
				lidx = lower_bound(x+1,x+n+1,x[i] - r) - x;
				go(to,x[i],lidx,i);
				break;
			}
		}
	}else{
		for (int i=ridx-1;i>=lidx;i--){
			if (b>= a[i]) {
				b += a[i];
				if (i==lidx){
					lm = min(lm,i);
					return; 
				}
			}
			else{
				if(x[i+1] < y){
					lm = min(lm,i+1);
				}
				to = -to;
				r-=(sy-x[i]);
				ridx = lower_bound(x+1,x+n+1,x[i] + r) - x;
				if (ridx == 0) ridx = n; 
				else ridx = ridx - 1;
				go(to,x[i],i,ridx);
				break;
			}
		} 
	} 
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin >> c >> t;
	for (int rp = 0;rp<t;rp++){
		cin >> n >> q;
		for (int i = 1;i<=n;i++){
			cin >> a[i];
		}
		for (int i = 1;i<=n;i++){
			cin >> x[i];
		}
		for (int tj = 1;tj<=q;tj++){
			int b0 = b;
			int lidx,ridx;
			cin >> b >> y >> r;
			if (c>=15&&c<=17 || y < x[1] || c == 0){
				lidx = 1;
				ridx = upper_bound(x+1,x+n+1,y+r) - x;
				if (ridx == 0) ridx = n;
				for (int j=lidx;j<=ridx;j++){
					if (b>= a[j]) b += a[j];
					else{
						break;
					}
				}
				cout << b << endl;
				continue;
			}else if (y > x[n]) {
				cout << b << endl;
				continue;
			}else{
				lidx = lower_bound(x+1,x+n+1,y) - x;
				ridx = lower_bound(x+1,x+n+1,y+r) - x;
				if (ridx == 0) ridx = n;
				else ridx -= 1;
				if (ridx < lidx){
					cout << b << endl;
					continue;
				}
				for (int i=lidx;i<=ridx;i++){
					if (b>= a[i]) {
						b += a[i];
						if (i==ridx){
							rm = max(rm,i);
						}
					}
					else{
						if (x[i-1] > y){
							rm = max(rm,i-1);
						}
						r-=(x[i] - y);
						lidx = lower_bound(x+1,x+n+1,x[i] - r) - x;
						go(-1,x[i],lidx,i);
						break;
					}
				}
				for (int i = lm;i<=rm;i++){
					b0 += a[i];
				}
				cout << b0 <<endl;
			}
		}
	}
	return 0;
}
