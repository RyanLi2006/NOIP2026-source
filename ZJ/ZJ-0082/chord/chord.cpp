#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,C,n,a,b,ans;
inline void ck(int x){
	if(a%x!=b%x)return;
	ans=min(ans,(a-a%x+x)*(b-b%x+x)/x);
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	for(;T;T--){
		cin>>a>>b;ans=a*b/__gcd(a,b);n=abs(a-b);
		for(int i=1;i*i<=n;i++)if(n%i==0)ck(i),ck(n/i);
		cout<<ans<<'\n';
	}
	return 0;
}
