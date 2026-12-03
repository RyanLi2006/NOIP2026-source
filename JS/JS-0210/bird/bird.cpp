#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read()
{
	ll re=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0')
	{
		re=(re<<3)+(re<<1)+c-'0';
		c=getchar();
	}
	return re*f;
}
inline void write(ll x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const ll mod=1e9+7;
ll fpow(ll x,ll y)
{
	ll re=1,num=x;
	while(y)
	{
		if(y&1)
		{
			re*=num;
			re%=mod;
		}
		num*=num;
		num%=mod;
		y>>=1;
	}
	return re%mod;
}
ll n,p,ans;
string s;
queue<string>q;
map<string,int>mp;
void add(string str)
{
	ll re=0;
	for(ll i=1;i<str.size();i++)
	re+=str[i]-'0';
	ans=(ans+fpow(p,re))%mod;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	
	//freopen("bird2.in","r",stdin);
	//freopen("tst.txt","w",stdout);
	int taskid=read();
	ll _=read();
	while(_--)
	{
		
		n=read();p=read();
		s=" ";
		for(ll i=1;i<=n;i++)
		{
			ll ttt=read();
			s+=char(ttt+'0');
		}
		//cout<<"end input";
		ans=0;
		while(!q.empty())q.pop();
		mp.clear();
		q.push(s);
		mp[s]=1;
		while(!q.empty())
		{
			string u=q.front();
			q.pop();
			add(u);
			//cout<<"test77: "<<u<<'\n';
			for(ll i=1;i<=n;i++)
			{
				for(ll l=1;l<=i;l++)
				for(ll r=i;r<=n;r++)
				{
					
					string v=u;
					for(ll j=l;j<=r;j++)v[j]=char(i+'0');
					if(mp[v]==0)
					{
						mp[v]=1;
						q.push(v);
					}
				}
			}
		}
		write(ans);putchar('\n');
	}
	return 0;
}
/*
999999999000000000
9223372036854775807

longlong?  T clear?
need modify!!!

1000000000
1999999874
0 1 
6 3
0 0 0 0 0 0
*/
