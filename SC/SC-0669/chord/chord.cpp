#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
int gcd(int x,int y){
	if(y==0||x==y) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){return x*y/gcd(x,y);}
bool isp(int n){
	for(int i = 2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int ys(int x,int y){
	int c=x-y;
	//c's ys->k(k>y
	//k-y
	//x=11,y=2,c=9
	int ans=x*y;
	for(int i = y;i<=c;i++){
		if(c%i==0){
			return lcm(x+i-y,i);
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,m;
		cin >> n >> m;
		if(n==m){
			cout << n << '\n';
			continue;
		}
		if(n<m)swap(n,m);
		if(n%m==0){
			cout << n << '\n';
			continue;
		}
		if(n-m==1){
			cout << n*m << '\n';
			continue;
		}
		if(m==1){
			cout << n << '\n';
			continue;
		}
		if(3*m>n&&n>=2*m){
			cout << lcm(n+n-2*m,m+n-2*m) << '\n';
			continue;
		}
		if(2*m>n){
			cout << ((m-1)/(n-m)+1)*((m-1)/(n-m)+2)/2*(2*n-2*m) << '\n';
			continue;
		}
		if(isp(n-m)){
			cout << 2*n-2*m;
			continue;
		}
		cout << ys(n,m) << '\n';
	}
	return 0;
}