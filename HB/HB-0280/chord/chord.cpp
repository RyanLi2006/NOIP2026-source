#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d;
long long tmp,g;
long long gcd(long long m,long long n)
{
	if(m==0)
		return n;
	return gcd(n%m,m);
}
bool prime(long long x)
{
	for(int i=2;i*i<x;i++)
		if(x%i==0)
			return 0;
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		d=a-b;
		if(d==0||b==1)
			cout<<a<<endl;
		else if(d==1)
			cout<<a*b<<endl;
		else if(a%b==0)
			cout<<a<<endl;
		else if(prime(d))
		{
			tmp=b/d+(b%d==0?0:1);
			cout<<tmp*tmp*d+tmp*d<<endl;
		}
		else 
		{
			g=gcd(b,a);
			tmp=a*b/g;
			int cnt=0;
			while(cnt<(int)1e5)
			{
				a++,b++;
				g=gcd(b,a);
				if(a*b/g<tmp)
					tmp=a*b/g,cnt=0;
				else
					cnt++;
			}
			cout<<tmp<<endl;
		}
	}
	return 0;
}
