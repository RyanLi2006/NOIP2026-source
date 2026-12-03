#include <bits/stdc++.h>
using namespace std;
#define int long long
const int nn = 5e5+100;
int c,t;
int n,q;
int a[nn],x[nn];
int a0,x0,t0;

int solve(bitset<nn>& et) {
	int t = t0,aa = a0;
	int pos = upper_bound(x+1,x+1+n,x0)-x;
	t -= x[pos] - x0;
	int cnt = 0;
loop1:
	for(int i = pos;i <= n;++i) {
		if(t < x[i]-x[pos]||i>=x[n]) {
			return aa;
		}
		if(!et[i]) {
			if(a[i]>aa) {
				t-=x[i]-x[i-1]+x[i]-x[pos];
				if(t<0) return aa;
				else{
					pos = i-1;
					goto loop2;
				}
			} else {
				//cout<<aa<<' '<<pos<<endl;
				aa+=a[i];
				et[i] = 1;
				if(cnt++ == n) return aa;
			}
		}
	}
	return aa;
loop2:
	for(int i = pos;i > 0;--i) {
		if(t < x[pos]-x[i]||i<=x[1]) {
			return aa;
		}
		if(!et[i]){
			if(a[i]>aa) {
				t-=x[i+1]-x[i]+x[pos]-x[i];
				if(t<0) return aa;
				else{
					pos = i+1;
					goto loop1;
				}
			} else {
				//cout<<aa<<' '<<pos<<endl;
				aa+=a[i];
				et[i] = 1;
				if(cnt++ == n) return aa;
			}
		}
	}
	return aa;
}

signed main(){
	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	try{
	cin>>c>>t;
	cin>>n>>q;
		for(int i = 1;i <= n;++i) {
			cin>>a[i];
		}
		for(int i = 1;i <= n;++i) {
			cin>>x[i];
		}
		
		{
			cin>>a0>>x0>>t0;
			bitset<nn> et;
			cout<<solve(et);
		}
		for(int i = 2;i <= q;++i) {
			
			cin>>a0>>x0>>t0;
			bitset<nn> et;
			cout<<' '<<solve(et);
		}
	
	for(int i = 2;i <= t;++i) {
		cin>>n>>q;
		for(int i = 1;i <= n;++i) {
			cin>>a[i];
		}
		for(int i = 1;i <= n;++i) {
			cin>>x[i];
		}
		endl(cout);
		{
			cin>>a0>>x0>>t0;
			bitset<nn> et;
			cout<<solve(et);
		}
		for(int i = 2;i <= q;++i) {
			
			cin>>a0>>x0>>t0;
			bitset<nn> et;
			cout<<' '<<solve(et);
		}
	}
}catch(...){}
	return 0;
}
