#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	bool bz=0;
	char ch=getchar();
	long long ans=0;
	while(ch!=EOF&&ch!='-'&&(ch<'0'||ch>'9'))
		ch=getchar();
	if(ch=='-')
	{
		bz=1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		ans=(ans<<3)+(ans<<1)+(ch^48);
		ch=getchar();
	}
	if(bz)
		return -ans;
	return ans;
}
void wrt(long long x)
{
	int numn[40],cnt=0,i;
	long long y=x;
	if(y<0)
	{
		putchar('-');
		y=-y;
	}
	do
	{
		numn[++cnt]=y%10;
		y/=10;
	}while(y);
	for(i=cnt;i>=1;--i)
		putchar(numn[i]^48);
	return;
}
const int maxn=5e3,md=1e9+7;
int a[maxn+10];
int c,t,n,p;
long long pw[maxn*maxn+10];
long long summ,sumn;
vector<int>u,v;
set<vector<int> >st;
queue<vector<int> >q;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int i,j,k;
	c=rd();
	t=rd();
	while(t--)
	{
		n=rd();
		p=rd();
		for(i=1;i<=n;++i)
			a[i]=rd();
		pw[0]=1;
		for(i=1;i<=n*n;++i)
			pw[i]=pw[i-1]*p%md;
		while(q.size())
			q.pop();
		st.clear();
		u.resize(n);
		v.resize(n);
		for(i=0;i<=n-1;++i)
			u[i]=a[i+1];
		while(q.size())
			q.pop();
		q.push(u);
		st.insert(u);
		sumn=0;
		while(q.size())
		{
			u=q.front();
			q.pop();
			summ=0;
			for(i=0;i<=n-1;++i)
				summ+=u[i];
			sumn=(sumn+pw[summ])%md;
			v=u;
			for(i=1;i<=n;++i)
			{
				for(j=i;j<=n;++j)
				{
					v=u;
					for(k=i;k<=j-1;++k)
						v[k-1]=j;
					for(k=j;k<=n;++k)
					{
						v[k-1]=j;
						if(!st.count(v))
						{
							st.insert(v);
							q.push(v);
						}
					}
				}
			}
		}
		wrt(sumn);
		putchar('\n');
	}
	return 0;
}
