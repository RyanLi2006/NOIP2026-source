#include<bits/stdc++.h>
#define int long long
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
const int N=5e5+5;
const int inf=1e18;
int c,t,mx[N],tim[N],n,q,a[N],x[N],sum[N],pre[N],nxt[N];
struct node
{
	int b,y,r;
}p[N];
map<pair<int,int>,int> mp;
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>p[i].b>>p[i].y>>p[i].r;
	for(int i=2;i<=n;i++) tim[i]=tim[i-1]+x[i]-x[i-1];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	mx[0]=-inf;
	for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],a[i]-sum[i-1]);
	for(int i=1;i<=q;i++)
	{
		int b=p[i].b,y=p[i].y,r=p[i].r;
		int ll=1,rr=n,ans=0;
		while(ll<=rr)
		{
			int mid=(ll+rr)/2;
			if(b>=mx[mid]&&r>=tim[mid]+x[1]-y)
			{
				ans=mid;
				ll=mid+1;
			}
			else rr=mid-1;
		}
		cout<<b+sum[ans]<<' ';
	}
	cout<<'\n';
}
void solve2()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>p[i].b>>p[i].y>>p[i].r;
	for(int i=1;i<=q;i++)
	{
		mp.clear();
		int nt=0,dir=1,en=p[i].b,tar=-1,pos=p[i].y;
		for(int j=1;j<=n;j++)
		{
			pre[j]=j-1;
			nxt[j]=j+1;
			if(x[j]>pos&&tar==-1) tar=j;
		}
		// cout<<pos<<' '<<tar<<'\n';
		if(tar==-1)
		{
			cout<<p[i].b<<' ';
			continue;
		}
		int fl=0;
		while(1)
		{
			// cout<<nt<<' '<<dir<<' '<<en<<' '<<tar<<' '<<pos<<'\n';
			if(tar==0||tar==n+1) break;
			if((!fl&&nt+abs(pos-x[tar])>p[i].r)||(fl&&nt+abs(x[pos]-x[tar])>p[i].r))
			{
				// cout<<"kaka"<<'\n';
				break;
			}
			if(mp.count({pos,tar})) break;
			if(!fl) mp[{0,tar}]=1;
			else mp[{pos,tar}]=1;
			if(fl) nt+=abs(x[pos]-x[tar]);
			else nt+=abs(pos-x[tar]);
			fl=1;
			if(en>=a[tar])
			{
				en+=a[tar];
				pre[nxt[tar]]=pre[tar];
				nxt[pre[tar]]=nxt[tar];
				pos=tar;
				if(dir==1) tar=nxt[tar];
				else tar=pre[tar];
			}
			else
			{
				dir^=1;
				if(dir==1) pos=tar,tar=nxt[tar];
				else pos=tar,tar=pre[tar];
			}
		}
		cout<<en<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	faster;
	cin>>c>>t;
	if(c<=9) while(t--) solve2();
	else while(t--) solve1();
	return 0;
}
// 0 1
// 5 1
// 1 1 1 1 1
// 1 2 3 4 5
// 1 0 2
// 0 1
// 6 1
// 5 6 8 5 7 1
// -5 -2 1 4 7 9
// 6 0 10