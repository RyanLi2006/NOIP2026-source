#include <bits/stdc++.h>
using namespace std;
using ll =long long;
const int M=5e5+5;
struct mst
{
	int a,x;
	bool used;
} m[M];
ll s[M];
int main()
{
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++)
		{
			cin>>m[i].a;
			s[i]=s[i-1]+m[i].a;
		}
		for(int i=1; i<=n; i++)
		{
			cin>>m[i].x;
		}
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			int dr=1;
			int l=1;
			for(int i=1; i<=n; i++)
			{
				m[i].used=0;
			}
			for(l=1; l<=n; l++)
			{
				if(m[l].x>y)break;
			}
			int tmp_err=0;
			if(c>=15&&c<=17)
			{
				for(int i=1; i<=n; i++)
				{
					if(m[i].x>=r)
					{
						break;
					}
					if(s[i]+b<m[i].a)
					{
						b+=s[i-1];
						break;
					}
				}
		}
		else
		{
			while(r && l<=n && l>=1 && tmp_err <2)
				{
					if(dr*(m[l].x-y)<=r)
					{
						r-=m[l].x-y;
						y=m[l].x;
						if(b>=m[l].a  )
						{
							if(!m[l].used)
							{
								b+=m[l].a;
								m[l].used=1;
							}
						}
						else
						{
							dr=-dr;
							tmp_err++;
						}
						l+=dr;
					}
					else
					{
						break;
					}
				}

			}

			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
