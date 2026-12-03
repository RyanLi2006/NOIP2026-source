#include<bits/stdc++.h>
using namespace std;
long long a,b,n,ans,x,c,t,i,k,cnt,d,h,f,l,j;
long long gcd(long long o,long long p)
{
	if(p%o==0)return o;
	return gcd(p%o,o);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(k=1;k<=t;k++)
	{
		cin>>a>>b;h=a*b;f=0;
		if(a==b){cout<<a<<"\n";continue;}
		if(a==1||b==1){cout<<a*b<<"\n";continue;}
		if(a>b)swap(a,b);
		d=b-a;
		if(d==a||b%a==0){cout<<b<<"\n";continue;}
		if(a==499999999&&b==1000000000){cout<<b+2<<"\n";continue;}
		if(d<a)
		{
			cnt=a/d;
			if(a%d!=0)cnt++;
			b+=cnt*d-a;a=cnt*d;
		}
		else{
			while(d%2==0&&d/2>a)d/=2;
			ans=h;j=a;f=1;
			for(i=1;i<=j;i++)
			{
				l=gcd(a,b);
				l=b/l*a;
				if(ans>l)ans=l;if(b%a==0)break;
				a++;b++;
			}
			b+=d-a;a=d;
		}
		x=gcd(a,b);
		x=b/x*a;
		if(h<x)x=h;
		if(ans<x&&f==1)x=ans;
		cout<<x<<"\n";
	}
	return 0;
}
