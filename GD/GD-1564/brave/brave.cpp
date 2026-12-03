#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int power,des,tim,lst,p,c,T,n,q,ans[N],cnt;
struct node
{
	int a,b;
}k[N];
void calc(int now,int a)
{
	for(int i=now;i>=a+2;i--)
	{
		if(tim-(k[i-1].b-k[i-2].b)<0) return;
		tim-=(k[i-1].b-k[i-2].b),power+=k[i-2].a;
	}
}
void calc2(int now)
{
	for(int i=now;i>=2;i--)
	{
		if(tim-(k[i-1].b-k[i-2].b)<0) return;
		tim-=(k[i-1].b-k[i-2].b),power+=k[i-2].a;
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>k[i-1].a;
		for(int i=1;i<=n;i++) cin>>k[i-1].b;
		while(q--)
		{
			cin>>power>>des>>tim;
			int ori=power;
			int l=1,r=n+1;
			while(l<r)
			{
				int middle=(l+r)>>1;
				if(k[middle-1].b>des) r=middle;
				else l=middle+1;
			}
			if(l==n+1)
			{
				ans[cnt++]=power;
				continue;
			}
			tim-=(k[l-1].b-des);
			if(tim<0)
			{
				ans[cnt++]=power;
				continue;
			}
			lst=l-1;
			p=0;
			while(lst>=1 && power+p>=k[lst-1].a)
				p+=k[lst-1].a,lst--;
			k[n].a=1e18,k[n].b=1e18;
			for(int i=l;i<=n;i++)
			{
				if(power>=k[i-1].a)
				{
					power+=k[i-1].a;
					tim-=(k[i].b-k[i-1].b);
					if(tim<0) break;
					while(lst>=1 && power+p>=k[lst-1].a) p+=k[lst-1].a,lst--;
				}
				else
				{
					if(lst==0)
					{
						power=0;
						calc2(i);
						power+=ori;
						break;
					}
					if(tim<(k[i-1].b-k[lst-1].b)*2)
					{
						power=0;
						calc(i,lst);
						power+=ori;
						break;
					}
					power+=p;
					p=0;
					tim-=(k[i-1].b-k[lst-1].b)*2;
					if(power>=k[i-1].a)
					{
						power+=k[i-1].a;
						tim-=(k[i].b-k[i-1].b);
						if(tim<0) break;
						while(lst>=1 && power+p>=k[lst-1].a) p+=k[lst-1].a,lst--;
					}
					else break;
				}
			}
			ans[cnt++]=power;
		}
		for(int i=1;i<=cnt;i++) cout<<ans[i-1]<<' ';
		cout<<endl;
		cnt=0;
	}
}
