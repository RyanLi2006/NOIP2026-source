#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,M=20;
const ll inf=(ll)4e18+5;
int lg2[N];
class ST
{
	private:ll mx[M][N];
	public:
		void init(int n,ll*a)
		{
			for(int i=1;i<=n;i++)mx[0][i]=a[i];
			for(int i=1;i<M;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
		}
		ll query(int l,int r)
		{
			int t=lg2[r-l+1];
			return max(mx[t][l],mx[t][r-(1<<t)+1]);
		}
}st1,st2;
int UpperFind(int*a,int l,int r,ll k)
{
	l--,r++;
	for(;l+1<r;)
	{
		int mid=(l+r)>>1;
		if(a[mid]<=k)l=mid;
		else r=mid;
	}
	return l;
}
int LowerFind(int*a,int l,int r,ll k)
{
	l--,r++;
	for(;l+1<r;)
	{
		int mid=(l+r)>>1;
		if(a[mid]>=k)r=mid;
		else l=mid;
	}
	return r;
}
int STUpperFind(int l,int r,ll k)
{
	int t=l;
	l--,r++;
	for(;l+1<r;)
	{
		int mid=(l+r)>>1;
		if(st1.query(t,mid)<=k)l=mid;
		else r=mid;
	}
	return l;
}
int STLowerFind(int l,int r,ll k)
{
	int t=r;
	l--,r++;
	for(;l+1<r;)
	{
		int mid=(l+r)>>1;
		if(st2.query(mid,t)<=k)r=mid;
		else l=mid;
	}
	return r;
}
int a[N],x[N];
ll suml[N],sumr[N],b[N];
void work()
{
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],suml[i]=suml[i-1]+a[i],b[i]=a[i]-suml[i-1];
	for(int i=1;i<=n;i++)cin>>x[i];
	st1.init(n,b);
	for(int i=n;i>=1;i--)sumr[i]=sumr[i+1]+a[i],b[i]=a[i]-sumr[i+1];
	st2.init(n,b);
	for(int b,y;q;q--)
	{
		ll R;cin>>b>>y>>R;
		if(y>x[n]){cout<<b<<' ';continue;}
		int l=UpperFind(x,1,n,y),r=l+1;//左没打，右没打
//		cout<<l<<' '<<r<<' ';
		ll ans=b;
		for(;;)
		{
			int nxt=UpperFind(x,r,n,(ll)y+R);
//			cout<<nxt<<' ';
			if(nxt<r)break;
			nxt=STUpperFind(r,nxt,ans-suml[r-1]);
			R-=x[nxt+1]-y,ans+=suml[nxt]-suml[r-1],y=x[nxt+1],r=nxt+1;
//			cout<<nxt<<' ';
			if(nxt==n)break;
			int pre=LowerFind(x,1,l,(ll)y-R);
//			cout<<pre<<' ';
			if(pre>l)break;
			pre=STLowerFind(pre,l,ans-sumr[l+1]);
//			cout<<pre<<' ';
			if(pre>l)break;
			R-=y-x[pre-1],ans+=sumr[pre]-sumr[l+1],y=x[pre-1],l=pre-1;
			if(pre==1)break;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
	for(int i=1;i<=n;i++)suml[i]=sumr[i]=0;
}
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg2[1]=0;
	for(int i=2;i<N;i++)lg2[i]=lg2[i>>1]+1;
	int _;cin>>_>>_;//_=1;
	for(;_;_--)work();
	return 0;
}
/*
性质 A 是简单的，暴力跑即可
性质 B 是简单的，预处理，二分时间即可
性质 C 是简单的，挂在第一位然后离线往后考虑即可
O(np) 的暴力是简单的
以上 60pts
观察性质
- 若勇者无法打败 i，且去左边后再回来就可以打败 i，则打败 i 后能力相较打不过 i 时至少翻倍，故转折至多出现 log 级别次
故直接二分找到下一个可以打的位置，根据性质至多二分 log 次，每次二分 log
故得出双 log 做法，88pts，瓶颈在于二分
剩 3h 结束

0 1
6 1
14786776 235185824 80827376 155042834 857050515 579285445
-51339793 -51339776 -51339763 -51339747 -51339739 -51339737
61298069 -51339753 408

61298069

6
*/