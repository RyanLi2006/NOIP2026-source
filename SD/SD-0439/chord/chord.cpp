#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
int rd()
{
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int gcd(int x,int y)
{
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int zdgys(int x,int y)
{
	int g=gcd(x,y);
	x/=g;
	return x*y;
}
bool zs(int x)
{
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0) return false;
	}
	return true;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	//c=rd();T=rd();
	cin>>c>>T;
	while(T--)
	{
		//a=rd();b=rd();
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b || a%b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		if(b>a-b)
		{
			int ta,tb;
			ta=a+(a-b-b%(a-b))%(a-b);
			tb=b+(a-b-b%(a-b))%(a-b);
			cout<<zdgys(ta,tb)<<'\n';
			continue;
		}
		if(b<a-b)
		{
			if(a-b<b*2 || zs(a-b))
			{
				cout<<a+a-b-b<<'\n';
				continue;
			}
			else
			{
				for(int i=1;(b+i)<=(a-b);i++)
				{
					if((a-b)%(b+i)==0)
					{
						cout<<a+i<<'\n';
						break;
					}
				}
			}
		}
	}
	return 0;
}//RP++
/*
luogu uid:1902351
*/ 
