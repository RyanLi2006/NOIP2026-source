#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=8e18;
ll a,b,c;
ll ans;
ll work(ll d){
	ll xa=(a-1)/d+1,xb=(b-1)/d+1;
	xa=xa*d-a,xb=xb*d-b;
	ll x=max(xa,xb);
	return (a+x)/d*(b+x);
}
void Solve()
{
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	c=llabs(a-b);
	ans=INF;
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			ans=min(ans,work(i));
			if(i*i!=c) ans=min(ans,work(c/i));
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int C,T=1;
	cin>>C;
	cin>>T;
	while(T--){
		Solve();
	}
}
