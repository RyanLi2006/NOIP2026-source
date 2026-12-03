#include<bits/stdc++.h>
using namespace std;

struct Mon
{
	long long x,at;
}m[500010];
const long long N=2147483647;
int C,T;
bool cmp(Mon &a,Mon &b)
{
	return a.x<b.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		long long n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>m[i].at;
		for(int i=1;i<=n;i++)
			cin>>m[i].x;
		m[0].x=-N;
		m[n+1].x=N;
		long long att,y,t;
		sort(m,m+n+1,cmp);
		for(int k=0;k<q;k++)
		{
			cin>>att>>y>>t;
			long long l=0,r=n+1;
			while(r-l>1)
			{
				long long mid=(l+r)/2;
				if(m[mid].x<y)
					l=mid;
				else
					r=mid;
			}
			long long dir=1;
			while(t>0)
			{
				if(dir==1)
				{
					t-=abs(m[r].x-y);
					if(t<0)
						break;
					y=m[r].x;
					
					if(att>=m[r].at)
					{
						att+=m[r].at;
						r++;
					}
					else
						dir=-1;
				}
				else
				{
					t-=abs(m[l].x-y);
					if(t<0)
						break;
					y=m[l].x;
					if(att>=m[l].at)
					{
						att+=m[l].at;
						l--;
					}
					else
						dir=1;
				}
				if(l<0&&dir==-1)
					break;
				if(r>n+1&&dir==1)
					break;
				if(att<m[r].at&&att<m[l].at)
					break;
				
			}
			cout<<att<<" ";
		}
		cout<<endl;
	}
	
}
