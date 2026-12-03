#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005;
int c,t,n,q,y;
ll R,b;
struct mon{
	int a,x;
}p[N];
bool cmp(mon xx,mon yy)
{
	return xx.x<yy.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>p[i].a;
		for(int i=1;i<=n;i++)cin>>p[i].x;
		sort(p+1,p+n+1,cmp);
		while(q--)
		{
			cin>>b>>y>>R;
			if(y>p[n].x)
			{
				cout<<b;
				if(q!=0)cout<<" ";
				continue;
			}
			int l=1,r=n;
			while(l<r)
			{
				int mid=(l+r)>>1;
				if(p[mid].x>=y)r=mid;
				else l=mid+1;
			}
//			cout<<l<<" "<<r<<"\n";
			ll ti=p[l].x-y;
			int nw=p[l].x;
			l-=1;
			bool dir=1,ly=0;
			int rb=0,lb=0;
			if(ti>R)
			{
				cout<<b;
				if(q!=0)cout<<" ";
				continue;
			}
			while(ti<=R)
			{
				if(dir==1)
				{
					for(;r<=n;r++)
					{
						ti=ti+p[r].x-nw;
						nw=p[r].x;
						if(ti>R)
						{
							ly=1;
							break;
						}
						if(b>=p[r].a)
						{
							b+=p[r].a;
							if(r==n)
							{
								ly=1;
								break;
							}
						}
						else
						{
							if(rb==r)
							{
								ly=1;
								break;
							}
							rb=r;
							dir=0;
							break;
						}
					}
				}
				else
				{
					if(l<1)ly=1;
					else
					{
						for(;l>=1;l--)
						{
							ti=ti+nw-p[l].x;
							nw=p[l].x;
							if(ti>R)
							{
								ly=1;
								break;
							}
							if(b>=p[l].a)
							{
								b+=p[l].a;
								if(l==1)
								{
									ly=1;
									break;
								}
							}
							else
							{
								if(lb==l)
								{
									ly=1;
									break;
								}
								lb=l;
								dir=1;
								break;
							}
						}
					}
					
				}
				if(ly)
				{
					cout<<b;
					if(q!=0)cout<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
