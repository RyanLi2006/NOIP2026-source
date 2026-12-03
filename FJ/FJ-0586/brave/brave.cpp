#include<bits/stdc++.h>
#define dbg(x) cerr<<#x<<"="<<x<<"\n";
#define pii pair<int,int>
#define ft first
#define sc second
#define bg begin
#define sz size
#define ed end
#define pb push_back
#define int long long
using namespace std;
typedef long long lli;
typedef double lf;
const int N=6e5+5;
int x[N],a[N],n,q;
int b[N],y[N],r[N],sum[N],mx[N];
vector<int> v;
signed main()
{
	ios::sync_with_stdio(0);
	cout.tie(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//int st=clock();
	int c,T;
	cin>>c>>T;
	//dbg(c)
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		if((10<=c&&c<=12)||(15<=c&&c<=17))
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		if(15<=c&&c<=17)
		{
			v.clear();
			for(int i=1;i<=n;i++)
				if(a[i]>sum[i-1])v.pb(i);
			//dbg(v.sz())
			for(int i=1;i<=n;i++)mx[i]=max(mx[i-1],a[i]);
		}
			
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)
			cin>>b[i]>>y[i]>>r[i];
		if(c<=9)
		{
			for(int i=1;i<=q;i++)
			{
				int att=b[i],pos=y[i],tim=0,to=1;
				int it=upper_bound(x+1,x+n+1,pos)-x;
				int l=it-1,h=it;
				tim+=x[h]-pos,pos=x[h];
				while(tim<=r[i])
				{
					if(att<a[l]&&att<a[h])break;
					if(to==1)
					{
						if(h==n+1)break;
						if(att>=a[h])
							att+=a[h],h++,tim+=(abs(pos-x[h])),pos=x[h];
						else
							to=-1,tim+=(abs(pos-x[l])),pos=x[l];
					}
					else
					{
						if(l==0)break;
						if(att>=a[l])
							att+=a[l],l--,tim+=(abs(pos-x[l])),pos=x[l];
						else
							to=1,tim+=(abs(pos-x[h])),pos=x[h];
					}
				}
				cout<<att<<" ";
			}
			cout<<"\n";
			continue;
		}
		if(10<=c&&c<=12)
		{
			for(int i=1;i<=q;i++)
			{
				int att=b[i],pos=y[i],tim=0,to=1;
				int it=upper_bound(x+1,x+n+1,pos)-x;
				int l=it-1,h=it;
				tim+=x[h]-pos,pos=x[h];
				while(tim<=r[i])
				{
					if(att<a[l]&&att<a[h])break;
					if(att>=30)break;
					if(to==1)
					{
						if(h==n+1)break;
						if(att>=a[h])
							att+=a[h],h++,tim+=(abs(pos-x[h])),pos=x[h];
						else
							to=-1,tim+=(abs(pos-x[l])),pos=x[l];
					}
					else
					{
						if(l==0)break;
						if(att>=a[l])
							att+=a[l],l--,tim+=(abs(pos-x[l])),pos=x[l];
						else
							to=1,tim+=(abs(pos-x[h])),pos=x[h];
					}
				}
				if(att>=30&&tim<=r[i])
				{
					if(to==1)
					{
						if(h==n+1)
						{
							cout<<att<<" ";
							continue;
						}
						int tl=h,tr=n;
						while(tl<tr)
						{
							int mid=(tl+tr+1)>>1;
							if(tim+abs(x[mid]-pos)<=r[i])tl=mid;
							else tr=mid-1;
						}
						att+=sum[tl]-sum[h-1];
					}
					else
					{
						if(l==0)
						{
							cout<<att<<" ";
							continue;
						}
						int tl=1,tr=l;
						while(tl<tr)
						{
							int mid=(tl+tr)>>1;
							if(tim+abs(x[mid]-pos)<=r[i])tr=mid;
							else tl=mid+1;
						}
						att+=sum[l]-sum[tl-1];
					}
				}
				cout<<att<<" ";
			}
			cout<<"\n";
			continue;
		}
		if(15<=c&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				int l=1,h=n,pos=y[i],att=b[i];
				while(l<h)
				{
					int mid=(l+h+1)>>1;
					if(abs(x[mid]-pos)<=r[i])l=mid;
					else h=mid-1;
				}
				if(abs(x[1]-pos)>r[i])
				{
					cout<<att<<" ";
					continue;
				}
				//if(!(abs(x[l]-pos)<=r[i]))dbg((abs(x[l]-pos)<=r[i]))
				bool flg=1;
				for(auto j:v)
				{
					if(x[j]>x[l])break;
					if(a[j]>sum[j-1]+att)
					{
						flg=0,att+=sum[j-1];
						break;
					}
				}
				if(flg)att+=sum[l];
				cout<<att<<" ";
			}
			cout<<"\n";
			continue;
		}
	}
	//cerr<<1.0*(clock()-st)/CLOCKS_PER_SEC;
	return 0;
}

