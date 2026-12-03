#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,a,b,ans;
void upd(int x){
	int d=(a+x-1)/x*x-a,A=a+d,B=b+d;
	ans=min(ans,A/__gcd(A,B)*B);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int x=a-b;
		if(!x)cout<<a<<'\n';
		else{
			ans=1e18;
			for(int i=1;x/i/i;i++)if(x%i==0)upd(i),upd(x/i);
			cout<<ans<<'\n';
		}
	}
}
