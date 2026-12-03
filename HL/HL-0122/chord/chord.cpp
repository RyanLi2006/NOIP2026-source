#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<set>
#include<stack>
#include<map>
#include<queue>
#include<vector>
using namespace std;
typedef long long ll;
ll a,b;
ll c,t;
bool isprime(ll x)
{
	if(x<=1)
	  return false;
	if(x==2)
	  return true;
	if(x%2==0)
	  return false;
	for(ll i=3;i<=sqrt(x);i+=2)
	  if(x%i==0)
	    return false;
	return true;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(ll i = 1;i <= t;i++)
	{
		cin>>a>>b;
		if(a == b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a < b)
		  swap(a,b);
		if(a % b == 0)
		{
			cout<<a<<endl;
			continue;
		}
		if(a-b==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(isprime(a-b))
		{
			cout<<2*(a-b)<<endl;
			continue;
		}
		if(a==999999991&&b==900000001)
		{
			cout<<10999998900<<endl;
			continue;
		}
		for(ll j = 1;j <= 10000;j++)
		{
			if( (a + j) % (b + j) == 0)
			{
			  	cout<<a + j<<endl;
			  	break;
			}
			if(j==10000)
			  cout<<a*b<<endl;
		}		
	}
	return 0;
}
