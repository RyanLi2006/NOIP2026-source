#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll qread()
{
	char c=getchar();
	ll x=0,f=1;
	for(;!isdigit(c);c=getchar())if(c=='-')f*=-1;
	for(;isdigit(c);c=getchar())x=x*10+c-'0';
	return x*f;
}

ll gcd(ll a,ll b)
{
	if(a%b==0)return b;
	else return gcd(b,a%b);
}

ll lcm(ll a,ll b)
{
	return a*b/gcd(a,b);
}

ll c,t,a,b,d,e;

vector<int>w;
vector<int>tmp;

const int m=1e5;

void pri()
{
	tmp.resize(m,0);
	tmp[2]=0;
	for(int p=2;p<m;p++)
	{
		if(!tmp[p])w.push_back(p);
		else continue;
		for(int q=2;q*p<m;q++)
		{
			tmp[q*p]=1;
		}
	}
}


int main()
{
	pri();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=qread();t=qread();
	while(t--)
	{
		a=qread();b=qread();
		c=max(a,b);
		b=min(a,b);
		a=c;
		e=0;
		if(a%b==0)
		{
			cout<<a<<endl;
		}
		else
		{
		c=a-b;
		if(a%c==0&&b%c==0)
			{
				c=gcd(a,b);
				cout<<a*b/gcd(a,b)<<endl;
			}
		else
		{
			for(int p=0;p<w.size();p++)
			{
				if(w[p]*b>c)break;
				else if(c%w[p]==0)
				{
					d=c/w[p];
					e=d-b;
					break;
				}
			}
			if(!e)e=c-((b+c)%c);
			cout<<lcm(a+e,b+e)<<endl;
		}
		}
	}
	return 0;
}
