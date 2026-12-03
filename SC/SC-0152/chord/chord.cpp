#include<bits/stdc++.h>
using namespace std;
#define int long long
void Main(void);
int a,b,minn;
signed main(void)
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--)
	{
		Main();
	}
}
int calc(int x,int a,int n)
{
	int k=0;
	if(a%x==0)k=a/x;
	else k=(a/x)+1;
	return k/__gcd(k,k+(n/x))*(k+n/x)*x;
}
void Main(void)
{
	minn=0x7f7f7f7f7f7f7f7f;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)
	{
		cout<<a<<endl;
		return;
	}
	int m=b-a;
	int n=m;
	
	for(int i=1;i*i<=m;i++)
	{
		if(m%i==0)
		{
			minn=min(minn,calc(i,a,n));
			minn=min(minn,calc(n/i,a,n));
		}
	}
	cout<<minn<<endl;
	return;
}