#include<bits/stdc++.h>
using namespace std;
struct point
{
	int a,x;
}a[500005];
int c,t,n,q;
int tmpb[500005];
long long suma[500005],d[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i].a;
		for(int i=1;i<=n;i++) cin >> a[i].x;
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
				suma[i]=suma[i-1]+a[i].a;
			for(int i=1;i<=n;i++)
				d[i]=a[i].a-suma[i-1];
			for(int i=2;i<=n;i++)
				d[i]=max(d[i],d[i-1]);
			int qqqq=0,tmppq=q;
			while(q--)
			{
				long long b,st,sumt;
				cin >> b >> st >> sumt;
				int l=0,r=n+1,mid;
				while(l+1<r)
				{
					mid=(l+r)/2;
					if(d[mid]>b) r=mid;
					else l=mid;
				}
				int num=r-1;
				l=0,r=n+1;
				while(l+1<r)
				{
					mid=(l+r)/2;
					if(a[mid].x>st+sumt) r=mid;
					else l=mid;
				}
				num=min(num,l);
				qqqq++;
				cout << b+suma[num];
				if(qqqq!=tmppq) cout << " ";
			}
			cout << "\n";
			continue;
		}
		for(int i=1;i<=n;i++) tmpb[i]=a[i].a;
		int qqqq=0,tmppq=q;
		while(q--)
		{
			qqqq++;
			for(int i=1;i<=n;i++)
				a[i].a=tmpb[i];
			long long b,st,sumt;
			cin >> b >> st >> sumt;
			if(st>a[n].x)
			{
				cout << b;
				if(qqqq!=tmppq) cout << " ";
				continue;
			}
			int l=0,r=n+1,mid;
			while(l+1<r)
			{
				mid=(l+r)/2;
				if(a[mid].x<st) l=mid;
				else r=mid;
			}
			long long lst=r,nw=r-1,fl=1;
			long long nwx=st;
			bool fff=0;
			int cnt=0;
			while(sumt>0)
			{
				bool is=1;
				fff=0;
				while((nw+fl>=1&&nw+fl<=n)
				&&sumt>0)
				{
					sumt-=abs(a[nw+fl].x-nwx);
					nwx=a[nw+fl].x; nw+=fl;
					if(sumt<0) {is=0; break;}
					if(b>=a[nw].a)
					{
						b+=a[nw].a; fff=1;
						a[nw].a=0; is=1;
					}
					else {is=0; break;}
				}
				if(is) break;
				fl=-fl;
				if(!fff) cnt++;
				if(cnt==2) break;
			}
			cout << b;
			if(qqqq!=tmppq) cout << " ";
		}
		cout << "\n";
	}
	return 0;
}
