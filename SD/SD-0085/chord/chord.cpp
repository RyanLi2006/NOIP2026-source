#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=2e18;
ll Tid,T,a,b,c,mn,ans;
ll gcd(ll u,ll v)
{
	if(!v)return u;
	return gcd(v,u%v);
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	c=b-a;
	if(c==0){
		cout<<a<<"\n";
		return;
	}
	mn=INF;
	for(ll i=1;i*i<=c;i++){
		if(c%i!=0)continue;
		if(i>=a)mn=min(mn,i);
		if(c/i>=a)mn=min(mn,c/i);
	}
	if(mn!=INF)ans=b+mn-a;
	else{
		ll d=(a+c-1)/c*c,e=b+d-a;
		ans=d/gcd(d,e)*e;
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>Tid>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
1389 1389
*/
