#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],mps[500005],pra[500005],nb,lps,rps,nps,lid,rid,ld,rd,r,lim[500005];
bool f=1;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) pra[i]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pra[i]=pra[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>mps[i];
		for(int i=1;i<=n;i++) lim[i]=max(lim[i-1],a[i]-pra[i-1]);
		for(int i=1;i<=q;i++)
		{
			f=1;
			nb=lps=rps=lid=rid=ld=rd=nps=0;
			cin>>nb>>nps>>r;
			rps=nps;
			lps=nps;
			lid=upper_bound(mps+1,mps+n+1,nps)-mps-1;
			rid=lower_bound(mps+1,mps+n+1,nps)-mps;
			//C
			if(c>=15&&c<=17)
			{
				int p1=upper_bound(lim+1,lim+n+1,nb)-lim-1;
				int p2=upper_bound(mps+1,mps+n+1,rps+r)-mps-1;
				if(p1>=p2) nb+=pra[p2];
				else nb+=pra[p1];
				cout<<nb<<' ';
				continue;
			}
			//C
			while(r>0)
			{
				if(f)//ÓÒÐÐ 
				{
					if(rid>n) break;
					if(mps[rid]-nps<=r)//r¹» 
					{
						if(a[rid]<=nb)//ÄÜ³Ô 
						{
							r-=mps[rid]-nps;
							nps=mps[rid];
							nb+=a[rid];
							rid++;
							rps=nps;
						}
						else
						{
							if(rd&&rd==rid) break;
							r-=mps[rid]-nps;
							nps=mps[rid];
							rd=rid;
							rps=nps;
							f=0;			
						}
					}
					else break;
				}
				else//×óÐÐ 
				{
					if(lid<1) break;
					if(nps-mps[lid]<=r)
					{
						if(a[lid]<=nb)
						{
							r-=nps-mps[lid];
							nps=mps[lid];
							nb+=a[lid];
							lid--;
							lps=nps;
						}
						else
						{
							if(ld&&ld==lid) break;
							r-=nps-mps[lid];
							nps=mps[lid];
							ld=lid;
							lps=nps;
							f=1;	
						}
					}
					else break;	
				}		
			}
			cout<<nb<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
