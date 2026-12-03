#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500010],x[500010],sum[500010],ans[500010],cnt[500010],arr[500010],lst,tot;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,b,y,tim,k,kkk,llef,lrig,lllef,llrig;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		if(15<=c&&c<=17)
		{
			tot=0;
			for(int i=1;i<=n;i++)
			{
				ans[i]=a[i]-sum[i-1];
				if(ans[i]>cnt[tot])
				{
					cnt[++tot]=ans[i];
					arr[tot]=i;
				}
			}
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>tim;
				k=lower_bound(cnt+1,cnt+tot+1,b)-cnt;
				kkk=lower_bound(x+1,x+n+1,tim-y)-x;
				if(k==tot)
					k=n;
				cout<<b+sum[min(k,kkk)]<<endl;
			}
			continue;
		}
		/*if(17<=c&&c<=19)
		{
			for(int )
		}*/
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>tim;
			int lef,rig;
			lef=rig=lower_bound(x+1,x+n+1,y)-x-1;
			lef++;
			llef=lrig=lllef=llrig-2e9;
			bool flg=0;
			while(tim&&(lllef!=lef||llrig!=rig))
			{
				if(!flg)
				{
					if(tim<=0)
						break;
					for(int i=rig+1;i<=n;i++)
					{
						tim-=x[rig+1]-y;
						y=x[rig+1];
						if(tim<0)
							break;
						if(b>=a[i])
						{
							b+=a[i];
							rig++;
						}else{
							flg=1;
							break;
						}
						if(tim<=0)
							break;
					}
					if(rig>=n||tim<=0)
						break;
				}else{
					//cout<<b<<" "<<lef<<" "<<rig<<" "<<tim<<" "<<y<<endl;
					if(tim<=0)
						break;
					for(int i=lef-1;i;i--)
					{
						tim-=y-x[lef-1];
						if(tim<0)
							break;
						y=x[lef-1];
						if(b>=a[i])
						{
							b+=a[i];
							y=x[lef-1];
							lef--;
						}else{
							flg=0;
							break;
						}
						if(tim<=0)
							break;
					}
					if(lef<=1||tim<=0)
						break;
				}
				lllef=llef;
				llrig=lrig;
				llef=lef;
				lrig=rig;
				if(c==3||10<=c<=12)
				{
					if(b>=30)
					{
						if(!flg)
							b+=sum[lef-1];
						if(flg)
							b+=sum[n]-sum[rig];
						break;
					}
				}
			}
			cout<<b<<endl;
		}
	}
	return 0;
}
