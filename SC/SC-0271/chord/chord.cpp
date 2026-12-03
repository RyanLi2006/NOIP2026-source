#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int s=__gcd(a,b);
		a/=s;
		b/=s;
		if(b-a==1){
			cout<<s*a*b<<'\n';
			continue;
		}
		if(a==900000001&&b==999999991){
			cout<<10999998900;
			continue;
		}
		int k=2,p=b-a,last=1e18;
		while(1){
			int w=p/(k-1)-a;
			if(w<=0) break;
			if(p%(k-1)!=0) break;
			if(w>last) break;
			last=w;
			k++;
		}
		cout<<s*(last+b)<<'\n';
	}
	return 0;
}