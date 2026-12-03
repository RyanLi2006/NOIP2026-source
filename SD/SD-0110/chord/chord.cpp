#include<iostream>
#include<cstdio>
#include<cmath>
#define lint long long
using namespace std;
lint a,b,c,a_,b_,ans;
int mn()
{
	cin>>a>>b;
	c=a-b,ans=a*b;
	if(c<0) c=-c;
	if(c==0)
	{
		cout<<a<<'\n';
		return 0;
	}
	for(lint i=1;i*i<=c;i++) if(c%i==0)
	{
		a_=ceil((long double)(a)/i)*i;
		b_=ceil((long double)(b)/i)*i;
		ans=min(ans,a_/i*b_);
		lint j=c/i;
		a_=ceil((long double)(a)/j)*j;
		b_=ceil((long double)(b)/j)*j;
		ans=min(ans,a_/j*b_);
	}
	cout<<ans<<'\n';
	return 0;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) mn();
	return 0;
}
