#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
const int N=5e5+5;
int n,q;
ll a[N],b[N],pre[N],suf[N],lg[N],st[20][N],st1[20][N];
ll inline query(int l,int r)
{
	int len=lg[r-l+1];
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
ll inline query1(int l,int r)
{
	int len=lg[r-l+1];
	return max(st1[len][l],st1[len][r-(1<<len)+1]);
}
int inline get(int x,ll sum)
{
	int l=x,r=n+1;
	ll z=(x?pre[x-1]:0);
//	if(a[x]>sum) return x;
//	if(x&&a[x-1]-a[x]>sum) return x-1;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(query(x,mid)>sum-z) r=mid;
		else l=mid+1;
	}
	return l;
}
int inline get1(int x,ll tim)
{
//	cout<<"?"<<x<<' '<<tim<<endl;
	int l=x,r=n+1;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(b[mid]-b[x]>tim) r=mid;
		else l=mid+1;
	}
//	cout<<"?"<<l<<endl;
	return l;
}
int inline get2(int x,ll sum)
{
	int l=0,r=x;
//	if(a[x]>sum) return x;
//	if(x+1<=n+1&&a[x+1]-a[x]>sum) return x+1;
	while(l<r)
	{
		int mid=(l+r+1)>>1;
		if(query1(mid,x)>sum-suf[x+1]) l=mid;
		else r=mid-1;
	}
	return l;
}
int inline get3(int x,ll tim)
{
	int l=0,r=x;
	while(l<r)
	{
		int mid=(l+r+1)>>1;
		if(b[x]-b[mid]>tim) l=mid;
		else r=mid-1;
	}
	return l;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,T;
	cin>>_>>T;
	for(int i=2;i<=500002;i++) lg[i]=lg[i>>1]+1;
	while(T--)
	{
		
		cin>>n>>q;
		cerr<<n<<q<<endl;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		a[0]=a[n+1]=inf;
		b[0]=-inf,b[n+1]=inf;
		pre[0]=suf[n+1]=inf,suf[n+2]=0;
		for(int i=1;i<=n+1;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=0;i--) suf[i]=suf[i+1]+a[i];
		for(int i=0;i<=n+1;i++) st[0][i]=a[i]-(i?pre[i-1]:0),st1[0][i]=a[i]-suf[i+1];
		for(int i=1;i<=lg[n+2];i++)
		{
			for(int j=0;j+(1<<i)-1<=n+1;j++)
			{
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
			}
		}
		while(q--)
		{
			ll sum,nw,tim;
			cin>>sum>>nw>>tim;
			int nwr=lower_bound(b,b+n+2,nw)-b,nwl=nwr-1;
		//	cout<<"?"<<nwr<<endl;
			int lstl=-1,lstr=-1;
			tim+=nw-b[nwl];
			do
			{
				swap(lstl,nwl),swap(lstr,nwr);
				if(b[lstr]-b[lstl]>tim)
					break;
				tim-=b[lstr]-b[lstl];
				//cout<<"!"<<tim<<endl;
				int z=get(lstr,sum);
				//cout<<"!!!"<<z<<' '<<query(1,2)<<' '<<lstr<<' '<<sum<<' '<<st[0][1]<<' '<<st[0][2]<<' '<<st[1][1]<<endl;
				if(b[z]-b[lstr]>tim)
				{
					sum+=suf[lstr]-suf[get1(lstr,tim)];
					break;
				}
			//	cout<<"?"<
				tim-=b[z]-b[lstr];
				sum+=suf[lstr]-suf[z];
				nwr=z;
				if(b[z]-b[lstl]>tim)
				{
					break;
				}
				tim-=b[z]-b[lstl];
				int w=get2(lstl,sum);
			//	cout<<"??!"<<w<<endl;
				if(b[lstl]-b[w]>tim)
				{
					sum+=pre[lstl]-pre[get3(lstl,tim)];
					break;
				}
				tim-=b[lstl]-b[w];
				sum+=pre[lstl]-pre[w];
				nwl=w;
			}while(nwr!=lstr||nwl!=lstl);
			cout<<sum;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
}
