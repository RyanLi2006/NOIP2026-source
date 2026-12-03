#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
vector<int>solve(int x)
{
	vector<int>res;
	for(int i=2;i*i<=x;i++)
	{
		while(x%i==0)
		{
			x/=i;
			res.push_back(i);
		}
	}
	if(x!=1)res.push_back(x);
	sort(res.begin(),res.end());
	return res;
}
int find(vector<int>v,int a,int q)
{
	int res=1;
	for(auto x:v)
	{
		res*=x;
		if(res>=a)break;
	}
	if(res==a)return res;
	if(c>=16&&c<=18)//need to be checked
	{
		if(a==1)
		{
			cout<<1+q<<"\n";
		}
		else
		{
			cout<<min(a*(a+q)/__gcd(a,q),2*q)<<"\n";
		}
		return -1;
	}
	if(a>res)
	{
		int ans=LLONG_MAX;
		//cout<<"from "<<a<<" to "<<(a/q+1)*q<<"\n";
		for(int x=a;x<=(a/q+1)*q;x++)
		{
			ans=min(ans,x*(x+q)/__gcd(x,q));
		}
		cout<<ans<<"\n";
		return -1;
	}
	
	for(int x=a;x<=res;x++)
	{
		if(__gcd(x,q)==x)return x;
	}
	//return a;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		int q=b-a;
		vector<int>v=solve(q);
		int m=find(v,a,q);
		if(m==-1)continue;
		cout<<(m*(m+q))/__gcd(m,q)<<"\n";
	}
	return 0;
}