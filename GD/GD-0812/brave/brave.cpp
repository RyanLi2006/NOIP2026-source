#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a[500005];
int x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		while(q--){
			int b,y,r;
			cin >> b >> y >> r;
			int ans = b;
			int ll,rr;// 左右没打得怪的坐标下标 
			rr = upper_bound(x+1,x+1+n,y) - x;
			ll = rr-1;
			bool f = 1;// 1 -- 右边 ； 0 -- 左边 
			while(r > 0){
				if(b < a[ll] && b < a[rr])	break;
				if(f == 1){
					if(rr > n)	break;
					if(x[rr] - y <= r){
						r -= x[rr]-y;
						y = x[rr];
					}
					else{
						break;
					}
					if(b >= a[rr]){
						b += a[rr];
						rr++;
					}
					else{
						f = 0;
					}
				}
				else{
					if(ll < 1)	break;
					if(y - x[ll] <= r){
						r -= y-x[ll];
						y = x[ll];
					}
					else	break;
					if(b >= a[ll]){
						b += a[ll];
						ll--;
					}
					else{
						f = 1;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
		for(int i=1;i<=n;i++){
			a[i] = x[i] = 0;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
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
