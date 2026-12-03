#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int n=b-a,p,l,r;
		ans=1LL*a*b/__gcd(a,b);
		for(int i=1;1LL*i*i<=n;i++){
			if(n%i)continue;
			p=i,l=((a-1)/p+1)*p,r=l+n;
			ans=min(ans,1LL*l*r/p);
			p=n/i,l=((a-1)/p+1)*p,r=l+n;
			ans=min(ans,1LL*l*r/p);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
