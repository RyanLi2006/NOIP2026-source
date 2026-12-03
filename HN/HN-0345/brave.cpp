#include<bits/stdc++.h>
#define int long long
using namespace std;
int qzh[500005],a[500005],st[21][500005],lg[500005],x[500005],ll[500005],rr[500005];
int chkmx(int l,int r)
{
	int k=lg[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int op,t;
	cin>>op>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],st[0][i]=a[i],qzh[i]=qzh[i-1]+a[i];
		for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=19;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			int l=1,r=i-1;
			ll[i]=0;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(chkmx(mid,i-1)>=(a[i]<<1))
				{
					ll[i]=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			l=i+1,r=n;
			rr[i]=n+1;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(chkmx(i+1,mid)>=(a[i]<<1))
				{
					rr[i]=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
		}
		while(q--)
		{
			int b,y,pr;
			cin>>b>>y>>pr;
			int l=1,r=n,ans=n+1;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(x[mid]>y)
				{
					ans=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			if(ans==n+1||pr<x[ans]-y)
			{
				cout<<b<<' ';
				continue;
			}
			pr-=x[ans]-y;
			int nl=0,nr=0,fl=0,wz=0;
			if(a[ans]<=b)
			{
				b+=a[ans];
				nl=nr=ans;
				wz=x[ans];
				fl=1;
			}
			else
			{
				if(ans==1||pr<x[ans]-x[ans-1])
				{
					cout<<b<<' ';
					continue;
				}
				pr-=x[ans]-x[ans-1];
				wz=x[ans-1];
				if(a[ans-1]<=b)
				{
					b+=a[ans-1];
					nl=nr=ans-1;
					fl=-1;
				}
				else
				{
					cout<<b<<' ';
					continue;
				}
			}
			int lst=0;
			
			while(1)
			{
				if(fl==1)
				{
					if(nr==n)
					{
						break;
					}
					if(b>=a[nr+1])
					{
						if(pr<=x[rr[nr+1]-1]-wz)
						{
							l=nr+1,r=rr[nr+1]-1,ans=nr;
							while(l<=r)
							{
								int mid=l+r>>1;
								if(pr>=x[mid]-wz)
								{
									ans=mid;
									l=mid+1;
								}
								else r=mid-1;
							}
							b+=qzh[ans]-qzh[nr];
							break;
						}
						pr-=x[rr[nr+1]-1]-wz;
						b+=qzh[rr[nr+1]-1]-qzh[nr];
						wz=x[rr[nr+1]-1];
						nr=rr[nr+1]-1;
						lst=0;
					}
					else
					{
						if(lst) break;
						if(pr<x[nr+1]-wz) break;
						pr-=x[nr+1]-wz;
						wz=x[nr+1];
						fl=-1;
						lst=1;
					}
				}
				else
				{
					if(nl==1)
					{
						break;
					}
					if(b>=a[nl-1])
					{
						if(pr<=wz-x[ll[nl-1]+1])
						{
							l=ll[nl-1]+1,r=nl-1,ans=nl;
							while(l<=r)
							{
								int mid=l+r>>1;
								if(pr>=wz-x[mid])
								{
									ans=mid;
									r=mid-1;
								}
								else l=mid+1;
							}
							b+=qzh[nl-1]-qzh[ans-1];
							break;
						}
						pr-=wz-x[ll[nl-1]+1];
						b+=qzh[nl-1]-qzh[ll[nl-1]];
						wz=x[ll[nl-1]+1];
						nl=ll[nl-1]+1;
						lst=0;
					}
					else
					{
						if(lst) break;
						if(pr<wz-x[nl-1]) break;
						pr-=wz-x[nl-1];
						wz=x[nl-1];
						fl=1;
						lst=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
