#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}int q=abs(a-b);
	if(q==1){
		cout<<a*b<<'\n';
		return ;
	}
	if(q<=10000){
		int ans=2e18;
		for(int x=0;x<=11451;x++)ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		cout<<ans<<'\n';
		return ;
	}
	if(a<b)swap(a,b);
	int y=a-b;
	int t=0,x=0;
	if(b%y==0)x=0;
	else if(b<y)x=y-b;
	else if(y>b)x=((b-1)/y+1)*y-b;
	cout<<(a+x)*(b+x)/__gcd(b+x,a+x)<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){solve();
	}
	return 0;
}




