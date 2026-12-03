#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5*1e5+5;
int c,t,n,q,a[MAXN],x[MAXN],b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		for (int i = 1;i<=n;i++){
			cin >> a[i];
		}
		for (int i = 1;i<=n;i++){
			cin >> x[i];
		}
		for (int i = 1;i<=q;i++){
			cin >> b >> y >> r;
			int tim = 0,pos = n+1,left,right = n+1;
			for (int i = 1;i<=n;i++){
				if (x[i]>y){
					pos = i;
					tim = x[i]-y;
					left = i-1;
					right = i;
					break;
				}
			}
			bool state = true;
			while (tim<=r){
				if (pos > n || pos < 1){
					break;
				}
				if (b<a[left] && b < a[right]){
					break;
				}
				if (b >= a[pos]){
					b += a[pos];
					if (state == true){
						right++;
					}else{
						left--;
					}
				}else{
					state = !state;
				}
				if (state == true){
					tim += x[right]-x[pos]; 
					pos = right;
				}else{
					tim += x[pos]-x[left]; 
					pos = left;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
