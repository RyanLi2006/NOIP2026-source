#include <iostream>
#include <algorithm>
using namespace std;

#define int long long
const int MAXN=5e5+5;
int C,T;
int n,q;
int a[MAXN],x[MAXN],tmpe[MAXN],s[MAXN];
void solve(){
	cin >> n >> q;
	s[0]=0;
	for(int i=1;i<=n;i++) cin >> a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin >> x[i];
	while(q--){
		int b,y,r;
		cin >> b >> y >> r;
		for(int i=1;i<=n;i++) tmpe[i]=0;
		int cur=upper_bound(x+1,x+n+1,y)-x;
		if(cur>n){
			cout << b << ' ';
			continue;
		}
		int drt=1;
		r-=x[cur]-y;
		//cout << r << endl;
		while(r>=0&&cur<=n&&cur>=1&&tmpe[cur]!=b){
			//cout << cur << ' ' << x[cur] << ' ' << b << ' ' << y << endl;;
			if(a[cur]<=b){
				b+=a[cur];
				y=x[cur];
			}else{
				drt=(-drt);
				y=x[cur];
			}
			tmpe[cur]=b;
			cur+=1*drt;
			r-=drt*(x[cur]-y);
		}
		cout << b << ' ';
	}
	cout << endl;
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >> C >> T;
	while(T--) solve();
	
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
