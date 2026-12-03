#include<bits/stdc++.h>
using namespace std;
long long q,c,n,m,mo[500005],p[500005],po,t,l,le,ri,mid,lel,rel,lep,rep;
bool fl;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>q;
	while(q--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>mo[i];
		for(int i=1;i<=n;i++)cin>>p[i];
		while(m)
		{
			m--;
			cin>>l>>po>>t;
			le=1;
			ri=n;
			while(le<ri)
			{
				mid=(le+ri)/2;
				if(p[mid]>po)ri=mid;
				else le=mid+1;
			}
			fl=1;
			rel=mo[le];
			rep=le;
			lep=le-1;
			lel=mo[lep];
			if(po>p[n])
			{
				cout<<l<<' ';
				break;
			}
			if(po<p[1])
			{
				lep=0;
				fl=1;
			}
			while(t>0)
			{
				if(fl)
				{
					t-=(p[rep]-po);
					po=p[rep];
					if(t<0)break;
					if(rep==n+1)
					{
						break;
					}
					if(l<rel){fl=0;}
					else
					{
						if(rep==n)
						{
							fl=0;
							l+=mo[rep];
							rep++;
							break;
						}
						else
						{
							l+=mo[rep];
							rep++;
							rel=mo[rep];
						}
					}
				}
				else
				{
					t-=(po-p[lep]);
					po=p[lep];
					if(t<0)break;
					if(lep==0)
					{
						break;
					}
					if(l<lel){fl=1;}
					else
					{
						if(lep==1)
						{
							l+=mo[lep];
							lep--;
							break;
						}
						else
						{
							l+=mo[lep];
							lep--;
							lel=mo[lep];
						}
					}
				}
				if(l<rel&&l<lel)break;
			}
			cout<<l<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
