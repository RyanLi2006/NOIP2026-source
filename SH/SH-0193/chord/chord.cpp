#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N=1e6+7;
int c,t;
ll a,b;
ll d,ans;
bool flag=false;

ll read()
{
	char ch=getchar();
	ll res=0,f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}

//ll gcd(ll x,ll y)
//{
//	if(x%y==0) return y;
//	return gcd(y,x%y);
//}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		d=0,ans=INT_MAX;
		a=read(),b=read();
		if(a>b) swap(a,b);//a<b
		if(b%a==0)
		{
			cout<<b<<"\n";
		}
		else if(a*2>b)
		{
			cout<<a*b<<"\n";
		}
		else
		{
			d=b-a;
			for(int i=2;i*i<=d;i++)
			{
				if(d%i==0)
				{
					if(i>a)
					{
						cout<<d+i<<"\n";
						flag=true;
						break;
					}
					else if((d/i)>a)
					{
						ans=d+(d/i);
					}
				}
			}
			if(!flag) cout<<min(ans,2*d)<<"\n";
		}
	}
	return 0;
}
