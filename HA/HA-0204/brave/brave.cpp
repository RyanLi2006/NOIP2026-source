#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 6e5 + 5 ;
ll c,t,n,q,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for (int i = 1;i <= n;i++)cin >> a[i];
		for (int i = 1;i <= n;i++)cin >> x[i];
		for (int j = 1;j <= q;j++){
			ll b,y,r;
			cin >> b >> y >> r;
			ll nxt = 0,pos = 0;
			for (int i = 1;i <= n;i++)
				if(x[i] >= y){
					nxt = i;
					break;
				}
			bool flag = true;
			pos = x[nxt];
			r -= nxt - y;
			while(1){ 
				if(abs(x[nxt] - pos > r))break;
				if(flag){
					pos = x[nxt];
					r -= abs(x[nxt] - pos);
					if(a[nxt] <= b){
						b += a[nxt];
						a[nxt] = 0;
						nxt += 1;
					}
					else flag = !flag;
				}
				else{
					pos = x[nxt - 1];
					r -= abs(x[nxt - 1] - pos);
					if(a[nxt - 1] <= b){
						b += a[nxt - 1];
						a[nxt - 1] = 0;
						nxt -= 1;
					}
					else flag = !flag;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
