#include<iostream>
#include<vector>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
	return (a%b==0?b:gcd(b,a%b));
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
vector<int> yin;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;cin>>c>>t;
	while(t--)
	{
		yin.clear();
		ll a,b;cin>>a>>b;
		if(a<b) swap(a,b);
		ll cha=a-b;
		for(int i=1;i*i<=cha;i++)
			if(cha%i==0)
			{
				yin.push_back(i);
				yin.push_back(cha/i); 
			}
		ll ans=lcm(a,b);
		for(int i:yin)
		{
			int x=abs(i-b);
			ans=min(ans,lcm(b+x,a+x));
		}
		cout<<ans<<endl;
	}
}
