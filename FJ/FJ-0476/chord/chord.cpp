#include<bits/stdc++.h>
#define int long long
using namespace std;
int calc(int x,int mod){
	if(x%mod==0)return x;
	else return x+(mod-x%mod);
}
int lcm(int a,int b,int ggg){
	return a*b/ggg;
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	if(a<b)swap(a,b);
	int g=a-b,ans=1e18;
	for(int i=1;i*i<=g;i++){
		if(g%i==0){
			ans=min(ans,lcm(calc(a,i),calc(b,i),i));
			ans=min(ans,lcm(calc(a,g/i),calc(b,g/i),g/i));
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--){
		solve();
	}
}
