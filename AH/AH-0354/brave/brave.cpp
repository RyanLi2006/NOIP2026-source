#include<bits/stdc++.h>
using namespace std;
int l[500010],r[500010];
long long n,q,T,a,b,c;
int g[500010];
struct ac
{
	long long val,id;
}x[500010];
bool cmp(ac b,ac c)
{
	return b.val<c.val;
}
void csh()
{
	r[0]=1;
	l[n+1]=n;
	for(int i=1;i<=n;i++)
	{
		l[x[i].id]=i-1;
		r[x[i].id]=i+1;
	}
}
void era(int p)
{
	r[l[p]]=r[p];
	l[r[p]]=l[p];
}
int ef(int k)
{
	int l=1,r=n,mid,ans=n+1;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(x[mid].val<k)
		{
			l=mid+1;
		}
		else
		{
			ans=mid;
			r=mid-1;
		}
	}
	return ans;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>T>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>g[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i].val;
			x[i].id=i;
		}
		sort(x+1,x+n+1,cmp);
		while(q--)
		{
			csh();
			cin>>a>>b>>c;
			int t=ef(b);
			if(x[t].val-b>c||t==n+1)
			{
				cout<<a<<' ';
			}
			else
			{
				int p=t,last=b,w=1;
				while(p!=n+1&&p!=0&&c>=0)
				{
					c-=abs(x[p].val-last);
					if(c<0)
					{
						break;
					}
					if(g[x[p].id]<=a)
					{
						a+=g[x[p].id];
						era(p);
						last=x[p].val;
						if(w==1)
						{
							p=r[p];
						}
						else
						{
							p=l[p];
						}
					}
					else
					{
						last=x[p].val;
						if(w==1)
						{
							p=l[p];
							w=0;
						}
						else
						{
							p=r[p];
							w=1;
						}
					}
				}
				cout<<a<<' ';
			}
		}
		cout<<"\n";
	}
	return 0;
}
