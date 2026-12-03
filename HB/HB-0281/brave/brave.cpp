#include <iostream>//brave2.ans has 100000 lines.What can I do?What can I do?
using namespace std;//I think I can get 56~76per sent,maybe less
long long c,t;//NOIP2026 rp++
long long n,q,a[500005],x[500005];
long long b,y,ra,nx;
bool xiang;
long long OvO,l,r,mid,ll,rr;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int k=1;k<=q;k++)
		{
			cin>>b>>y>>ra;
			xiang=1;
			if(c>=15&&c<=17)
			{
				for(int i=1;i<=n;i++)
				{
					if(x[i]-y>ra) break;
					if(b<a[i]) break;
					b+=a[i];
					ra=ra-(x[i]-y);
					y=x[i];
				}
				cout<<b<<' ';
				continue;
			}
			if((c==18||c==19)&&k>1)
			{
				rr=OvO;
				ll=rr-1;
			} 
			else
			{
				l=1;
				r=n;
				while(l<r)
				{
					mid=l+(r-l)/2;
					if(y<=x[mid]) r=mid;
					else l=mid+1;
				}
				if(y>x[n]) l=n+1;
				else if(y<x[1]) l=1;
				if((c==18||c==19)&&k==1) OvO=l;
				rr=l;
				ll=rr-1;
			}
			while(1)
			{
				if(xiang==1) nx=rr;
				else nx=ll;
				if(nx>n||nx<1) break;
				if(abs(x[nx]-y)>ra) break;
				if(b<a[rr]&&b<a[ll]) break;
				ra-=abs(x[nx]-y);
				y=x[nx];
				if(b>=a[nx])
				{
					if(xiang==1) rr++;
					else ll--;
				}
				if(b<a[nx]) xiang=!xiang;
				else b+=a[nx];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
