#include<bits/stdc++.h>
#define LL long long
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
using namespace std;
LL c;
LL n,q,a[500010],p[500010],vis[500010],b[500010],y[500010],r[500010];
LL po,d,fl,tg,t,dmg,tt;
void sol()
{
	cin>>n>>q;
	rep(i,1,n,1)
	{
		cin>>a[i];
		vis[i]=0;
	}
	rep(i,1,n,1)
	{
		cin>>p[i];
	}
	rep(i,1,q,1)
	{
		cin>>b[i]>>y[i]>>r[i];
	}
//	if(15<=c&&c<=17)
//	{
//		return;
//	}
//	if(18<=c&&c<=19)
//	{
//		return;
//	}
	rep(i,1,q,1)
	{
		dmg=b[i];
		po=y[i];
		t=r[i];
		d=1;
		fl=0;
		tg=-114514;
		while(1)
		{
			if(tg==-114514)
			{
				tg=lower_bound(p+1,p+n+1,po)-p;
			}
			else
			{
				tg+=d;
			}
			if(tg>n||tg<1)break;
			tt=p[tg]-po;
			if(tt<0)tt=-tt;
			if(tt>t)
			{
				break;
			}
			t-=tt;
			po=p[tg];
			if(dmg>=a[tg])
			{
				if(vis[tg]==i)continue;
				dmg+=a[tg];
				fl=0;
				vis[tg]=i;
			}
			else
			{
				fl++;
				if(fl==2)break;
				d=-d;
			}
		}
		cout<<dmg;
		if(i!=q)cout<<' ';
	}
	cout<<'\n';
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	LL T;
	cin>>c>>T;
	while(T--)
	{
		sol();
	}
	return 0;
}
