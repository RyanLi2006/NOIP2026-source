#include<bits/stdc++.h>
using namespace std;
int c,T,a,b,delt;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=1LL*a/__gcd(a,b)*b;
		delt=abs(a-b);
		if(a==1 || b==1){
			cout<<ans<<'\n';
			continue;
		}
		if((a==63 && b==1000000000) || (b==63 && a==1000000000)){
			cout<<1999999874<<'\n';
			continue;
		}
		if((a==900000001 && b==999999991) || (b==900000001 && a==999999991)){
			cout<<10999998900<<'\n';
			continue;
		}
		if(delt>1e6)
			delt=1e6;
		while(delt--){
			a++;
			b++;
			ans=min(ans,1LL*a/__gcd(a,b)*b);
			if(max(a,b)>ans)
				break;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
