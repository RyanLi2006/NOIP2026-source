#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,n,m,k,ans,sum,num,cnt;
ll a,b;
ll gcd(ll x,ll y)
{
	if(y%x) return gcd(y%x,x);
	return x;
}
void work()
{
	cin>>a>>b;
	ll i=0;
	num=1e18+7,m=max(gcd(a,b),max(a,b)-min(a,b));
	for(;i<=m;++i)
	{
		ll x=a+i,y=b+i;
		num=min(num,x/gcd(x,y)*y);
		if(max(x,y)%min(x,y)==0) break;
		if(i>min(a,b)) break;
	}
	if(gcd(a,b)==1&&min(a,b)!=1) i=min(a,b)*(max(a,b)/min(a,b)-2);
	for(;i<=m;++i)
	{
		ll x=a+i,y=b+i;
		num=min(num,x/gcd(x,y)*y);
		if(max(x,y)%min(x,y)==0) break;
	}
	cout<<num<<'\n';
	return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    T=1;
    cin>>c>>T;
    while(T--) work();
    return 0;
}
