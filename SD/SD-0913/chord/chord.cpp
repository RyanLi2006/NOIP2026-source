#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,m,ans;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(lcm(a,b)==b) cout<<b<<'\n';
		else if(b-a==1) cout<<a*b<<'\n';
		else{
			m=b-a,ans=lcm(a,b);
			for(int i=1;i*i<=m;++i){
				if(i*(m/i)!=m) continue;
				int p=i,q=m/i;
				ans=min(ans,lcm(a+(p-a%p),b+(p-a%p)));
				ans=min(ans,lcm(a+(q-a%q),b+(q-a%q)));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
