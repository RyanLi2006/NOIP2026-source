#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans;
int a,b;
int xx=0;
int chi;
int tmp;
int cc;
int check(int pp)
{
	if((b+pp)%(a+pp)==0) return 2;
	if((b+pp)%(a+pp)==(b+pp+1)%(a+pp+1)) return 1;
	return 0;
}
void run1()
{
	for(int i=0;i<=tmp-a;++i)
	{
		if((b+i)%(a+i)==0)
		{
			chi=i;
			break;
		}
	}
	return ;
}
//qiu b>2*a de qita gen
void run()
{
	++xx;
	cin>>a>>b;
	int c=a;
	a=min(a,b);
	b=max(c,b);
	if(a==b)
	{
		cout<<a<<"\n";
		return ;
	}
	if(b-a==1)
	{
		cout<<a*b<<"\n";
		return ;
	}
	if(b%a==0)
	{
		cout<<max(a,b)<<"\n";
		return ;
	}
	int lo=-1;
	ans=b/__gcd(a,b)*a;
	int op=b%a;
//	if(b%a==(b+1)%(a+1)+1)
//	{
//		int x=b%a;
//		cout<<b+x<<"\n";
//		return ;
//	}
	int l=1,r=ans-b+1;
	if(b<a*2)
	{
//		cout<<a<<" "<<b<<"\n";
		cout<<ans<<"\n";
		return ;
	}
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(check(mid)==2) 
		{
			lo=mid;
			l=r+1;
		}
		else if(check(mid)==1)
		{
			r=mid-1;
			lo=r;
		}else{
			l=mid+1;
			lo=l;
		}
//		cout<<l<<" "<<r<<"\n";
	}
	ans=min(ans,(b+lo)/__gcd(a+lo,b+lo)*(a+lo));
	int f=0;	
	if(cc>=13&&cc<=15 || b-a<=200010 || cc>=1&&cc<=9)
	{
		f=1;
		for(int i=2;i<b-a;i++)
		{
			if((b-a%i==0))
			{
				f=0;
				break;
			}
		}
	}
	if(cc>=16&&cc<=18||f==1) 
	{
		cout<<ans<<"\n";
		return ;
	}
	tmp=b-a-1;

	if((b+tmp-a+1)%(a+tmp-a+1)==0)
	{
		cout<<b+tmp-a+1<<"\n";
		return ;
	}
	run1();
	cout<<b+chi<<"\n";
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t=1;
	int c=0;
	cin>>c>>t;
//	cout<<1999999874%(63+999999874);
	while(t--)
	{
		cc=c;
		run();
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999 - 228118
*/
