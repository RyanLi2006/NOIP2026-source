#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10,mo=1e9+7;
long long C,T,s,c[N],e[N],po[N],o=0;
int z=0,n,m,b[N],a[N];
struct jg
{
	int l,r;
}t[N];
void p(int x,int y)
{
	if(x>n)
	{
		//cout<<y<<"\n";
		s=(s+po[y])%mo;
		return ;
	}
	stack<jg>c;
	for(;o>0&&t[o].r<x;o--)
	{
		c.push(t[o]);
	}
	if(o==0&&a[x]==0)
	{
		int v=z;
		z=x;
		p(x+1,y+a[x]);
		z=v;		
	}
	for(int i=max(t[o].l,z)+1;i<=n;i++)
	{
		if(i>x)
		{
			t[++o]={x,i};
		}
		p(x+1,y+i);
		if(i>x)
		{
			o--;
		} 
	}
	for(;c.size();)
	{
		t[++o]=c.top();
		c.pop();
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>C>>T;
	for(;T--;)
	{
		cin>>n>>m;
		po[0]=1;
		for(int i=1;i<=n*n;i++)
		{
			po[i]=po[i-1]*m%mo;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		t[0]={0,0};
		o=s=0;
		p(1,0);
		cout<<s<<"\n";
	} 
} 
