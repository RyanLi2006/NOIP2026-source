#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll gcdd(ll a,ll b){
	if(b==0)	return a;
	return gcdd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1||b-a==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		int cha=abs(a-b);
		ll g=gcdd(a,b);
		ll ans=a/g*b;
		for(int i=1;i<=cha;++i)
		{
			g=gcdd(a+i,b+i);
			ans=min(ans,(a+i)/g*(b+i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}