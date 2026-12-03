#include<bits/stdc++.h>
#define int long long
#define lcm(x,y) ((x)*(y)/__gcd(x,y))
using namespace std;
int c,t,a,b,m,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		m=abs(a-b),ans=1e18;
		for(int i=1;i*i<=m;i++)
			if(m%i==0) ans=min({ans,lcm(a+(i-a%i)%i,b+(i-b%i)%i),lcm(a+(m/i-a%(m/i))%(m/i),b+(m/i-b%(m/i))%(m/i))});
		cout<<ans<<'\n';
	}
	return 0;
}

