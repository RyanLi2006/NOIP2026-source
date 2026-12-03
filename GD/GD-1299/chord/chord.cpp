#include<bits/stdc++.h>
using namespace std;
long long mygcd(long long a,long long b) {
	if((!a)||(!b))return a | b;
	if(a>b) swap(a,b);
	return mygcd(a,b%a);
}
long long mylcm(long long a,long long b) {
	return a/mygcd(a,b) * b;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long x,y,n;
	cin>>x>>n;
	while(n--) {
		cin>>x>>y;
		if(x>y)swap(x,y);
		long long d = y - x;
		if(d == 0) {
			cout<<x<<endl;
			continue;
		} else if((y%x) == 0) {
			cout<<y<<endl;
			continue;
		} else {
			long long ans = x*y;
			for(long long i = 1;(i*i)<=d;++i)
				if((d%i) == 0) {
					{
						int t = x%(d/i);
						t = (d/i) - t;
						ans = min(ans,mylcm(x+t,y+t));
					}
					{
						int t = x%(i);
						t = i - t;
						ans = min(ans,mylcm(x+t,y+t));
					}
				}
				cout<<ans<<endl;
		}
	}
	return 0;
} 
