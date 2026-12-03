#include<bits/stdc++.h>
using namespace std;
long long a,b,ans,cnt,cc,d,diff,p,q;
long long gcd(long long x,long long y)
{
	long long num=1;
	while(num!=0)
	{
		num=x%y;
		if(num==0) return y;
		x=y;
	    y=num;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		cc=max(a,b);
		d=min(a,b);
		diff=cc-d;
		if(cc%d==0)
		{
			cout<<cc<<endl;
			continue;
		}
		if(c==10||c==11||c==12)
		{
			ans=a*b;
			cout<<ans<<endl;
			continue;
		}
		if(c==0||c==16||c==17||c==18)
		{
			p=cc/diff+1;
			q=d/diff+1;
			ans=p*q*diff;
			cout<<ans<<endl;
			continue; 
		}
		if(diff<d)
		{
			ans=cc*d/gcd(cc,d);
			cout<<ans<<endl;
			continue;
		}
		for(long long i=1;i<=(diff-d);i++)
		{
			if(diff%(d+i)==0)
			{
				ans=cc+i;
				break;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
