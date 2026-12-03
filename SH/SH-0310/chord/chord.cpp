#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;

int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}  

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(abs(a-b)==1){
			cout << a*b <<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int g=gcd(a,b);
		if(g==a || g==b){
			cout << a*b/g<<'\n';
			continue;
		}
		int minn=0;
		for(int i=2;i<=b/a;i++){
			int n=b-a*i;
			if(n%(i-1)==0) minn=min(minn,n/(i-1));
			if(i==2) minn=n;
		}
		a+=minn,b+=minn;
		cout << a*b/gcd(a,b)<<'\n';
	}
	return 0;
}
//6.3
//a b同时加x,使最小公倍数最小 
