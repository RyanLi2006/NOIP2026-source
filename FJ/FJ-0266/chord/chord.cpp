#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
inline int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
inline int lcm(int x,int y){
	return x*y/gcd(x,y);
}
inline void solve(){
	cin >> a >> b;
	if(a>b) swap(a,b);
	if(b-a==1){
		cout << lcm(a,b) << "\n";
		return;
	}
	if(b%a==0){
		cout << b << "\n";
		return;
	}
	int d=b-a;
	if(d>a){
		int n=d,lim=n;
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				int u=i,v=n/i;
				if(u>a&&lim>u) lim=u;
				if(v>a&&lim>v) lim=v;
			}
		}
		int sum=lim-a;
		a+=sum; b+=sum;
		cout << lcm(a,b) << "\n";
	}else{
		int l=0,r=1e9;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mid*d>=a){
				//cout << mid*d << ">=" << a << "\n";
				r=mid-1;
			}
			else{
				//cout << mid*d << "<" << a << "\n";
				l=mid+1;
			}
		}
		int lim=d*l;
		int sum=lim-a;
		a+=sum; b+=sum;
		cout << lcm(a,b) << "\n";
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
/*
0 4
101 102
101 202
101 1901
101 191
*/
