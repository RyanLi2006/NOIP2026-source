#include<bits/stdc++.h>
using namespace std;  
typedef long long ll;
ll c,t;
ll a,b;
ll gbs(ll x,ll y)
{
	return 1ll*x*y/__gcd(x,y);//b+x<=a*b
	//(a-b)*k=a*m kEZ,mEZ  
} 
void solve()
{
	for(int k=1;k<=a;k++)
	{
		int x=(b-a)*k;
		vector<int>p;
		for(int i=2;i*i<=x;i++)
		{
			while(x%i==0)
			{
				x/=i;
				p.push_back(i);
			 } 
			 if(x==1)break;
		 } 
		 int c=1;
		 for(int i=0;i<p.size();i++)
		{
			c*=p[i];
			if(c>=a)break;
		}
		if(c>=a)
		{
			int f=c-a;
			cout<<gbs(a+f,b+f)<<endl;
			return ;
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll minn=1e18+1;
		ll ans=1e18+1;
		if((b-a)==1)
		{
			cout<<a*b<<"\n"; 
			continue;
		}
		int cnt=0;
		for(ll x=0;(b+x)<=minn;x++)
		{
			cnt++;
			if(x>=1e6)break;
			ll aa=a+x;
			ll bb=b+x; 
			minn=min(minn,gbs(a+x,b+x));
		}
		if(cnt==1e6)solve();
		else cout<<minn<<"\n";
		
	}
	return 0;
 } 
