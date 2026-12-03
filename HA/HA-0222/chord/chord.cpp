#include<bits/stdc++.h>
using namespace std;
#define ll long long
int t,c;
ll gy(ll g,ll h)
{
	ll u=1;
	while(g%2==0&&h%2!=0)
	{	
	g=g/2;
	}
	while(g%2!=0&&h%2==0)
	{	
	h=h/2;
	}
	while(g%2==0&&h%2==0)
	{
	h=h/2;	
	g=g/2;
	u=u*2;
	}
	if(g>h)
	{ll p=g;
	g=h,h=p;
	}
	if(g==1)
	return u;
	if(g==0)
	return u*h;
	else
	return u*gy(h%g,g);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
    	ll a,b;
    cin>>a>>b;	
    if(a>b)
    {
    	ll p=b;
    	b=a,a=p;
	}
	if(a==b)
	{cout<<a<<endl;
	continue;
	}
	ll ans=gy(a,b);
	a=a/ans;
	b=b/ans;
	ll ch=b-a;
	if(ch==1)
	{cout<<a*b*ans<<endl;
	continue;
	}
	if(b%a==0)
	{cout<<b*ans<<endl;
	continue;
	}
	else if(ch>a)
	{
			int cch=ch,mul=0,ks=a,mll=1;
			while(cch>a)
		{
			cch=ch;
			mul+=1;
			cch=cch/mul;
			if(ch%mul==0)
			mll=mul;
		}
		cout<<(ch+ch/mll)*ans<<endl;
	}
	else if(ch<a)
	{
		int cch=ch;
		while(ch<a)
		{
			ch+=cch;
		}
		ll o=gy(ch,b+ch-a);
		cout<<ans*ch*(b+ch-a)/o<<endl;
	}
	}
	return 0;
}
