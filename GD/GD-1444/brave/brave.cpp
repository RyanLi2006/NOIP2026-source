#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
long long c,T,a[N],x[N],d[N],b,t,y,r,n,q,vis;
bool flag = 0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		//	a[i] = a[i] + a[i-1]; 
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
			if(i>1) d[i] = d[i-1] + (x[i]-x[i-1]);
		}
		x[n+1] = 1e9+123;
		while(q--){
			cin >> b >> y >> r;
			int posr = upper_bound(x+1,x+1+n,y)-x-1;
			int posl = posr+1;
			t = x[posr] - y;
		//	cout << posl-1 << ' ' << posr+1 << "pos" << endl;
			if(t>r||posr>=n){
				cout << b << " ";
				continue;
			}
			vis = 0;
			while(t<=r){
				if(vis==posr+1&&b<a[posr+1]) break;
			//	cout << "come" <<T << ' '<<b << ' ' << y << ' ' << r << ' ' << posl << ' ' << posr << ' ' << t << endl;
				while(posr+1<=n){
					vis = 0;
					t += x[posr+1] - x[posr];
					if(t>r||b<a[posr+1]) break;
					b += a[posr+1];
					posr ++ ;
			//		cout << posr << ' ' << t << ' ' << b << endl;
				}
				vis = posr+1;
				if(posr+1>n) break;
				t += d[posr+1] - d[posl];
				if(t>r) break;
				while(posl-1>=1){
					t += x[posl] - x[posl-1];
					if(t>r||b<a[posl-1]) break;
					b += a[posl-1];
					posl --;
				}
				t += d[posr] - d[posl-1];
				if(posl-1<1) break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
