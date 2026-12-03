#include<bits/stdc++.h>

using namespace std;

long long c,t,a,b;
int u(int x,int y) {
	if(y==0) return x;
	return u(y,x%y);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		long long tt=min(a,b);
		a=max(a,b);b=tt;
		long long e=a-b;
//		cout<<a<<' '<<b<<' '<<e<<' ';
		if(a%b==0) {
			cout<<a<<'\n';
			continue;
		}
		if(e>b&&e%(e/b)==0) e=e/(e/b);
		a=((a-1)/e+1)*e;
		b=((b-1)/e+1)*e;
//		cout<<a<<' '<<b<<' '<<u(a,b)<<' ';
		cout<<a*b/u(a,b)<<'\n';
	}
//	cout<<u(c,t);
	return 0;
} 


