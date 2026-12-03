#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+7;
int c,T,n,q,a[N],x[N],sum[N],b[N];
void solve1()
{
	int val,now,t;
	while(q--)
	{
		cin >> val >> now >> t;
		int tmp=lower_bound(x+1,x+1+n,now)-x,l,r;
		t-=x[tmp]-now; now=l=r=tmp; l--;
		while(t>=0&&now<=n&&now>=1)
		{
			if(a[r]>val&&a[l]>val) break;
			if(now==r)
			{
				if(val>=a[r]) t-=x[r+1]-x[r],val+=a[r],r++,now++;
				else t-=x[r]-x[l],now=l;
			}
			else
			{
				if(val>=a[l]) t-=x[l]-x[l-1],val+=a[l],l--,now--;
				else t-=x[r]-x[l],now=r;
			}
		}
		cout << val << ' ';
	}
	cout << '\n';
}
void solve2()
{
	int val,now,t;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	while(q--)
	{
		cin >> val >> now >> t;
		int tmp=lower_bound(x+1,x+1+n,now)-x,l,r;
		t-=x[tmp]-now; now=l=r=tmp; l--;
		while(t>=0&&now<=n&&now>=1)
		{
			if(val>=30) break;
			if(a[r]>val&&a[l]>val) break;
			if(now==r)
			{
				if(val>=a[r]) t-=x[r+1]-x[r],val+=a[r],r++,now++;
				else t-=x[r]-x[l],now=l;
			}
			else
			{
				if(val>=a[l]) t-=x[l]-x[l-1],val+=a[l],l--,now--;
				else t-=x[r]-x[l],now=r;
			}
		}
		if(t>=0&&val>=30&&now<=n&&now>=1)
		{
			if(now==r)
			{
				int tmp=lower_bound(x+1,x+1+n,x[now]+t)-x;
				if(x[tmp]-x[now]>t) tmp--;
				tmp=min(tmp,n);
				val+=sum[tmp]-sum[now-1];
			}
			else
			{
				int tmp=lower_bound(x+1,x+1+n,x[now]-t)-x;
				if(x[now]-x[tmp]>t) tmp++;
				tmp=max(tmp,1ll);
				val+=sum[now]-sum[tmp-1];
			}
		}
		cout << val << ' ';
	}
	cout << '\n';
}
void solve3()
{
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],b[i]=max(a[i]-sum[i-1],b[i-1]);
	while(q--)
	{
		int val,p,t,l=0,r=n+1,mid; cin >> val >> p >> t;
		while(l+1<r)
		{
			mid=(l+r)>>1;
			if(val>=b[mid]) l=mid;
			else r=mid;
		}
		if(x[l]-p>t&&l>0) l=lower_bound(x+1,x+1+n,p+t)-x;
		if(x[l]-p>t&&l>0) l--;
		cout << val+sum[l] << ' ';
	}
	cout << '\n';
}
signed main()
{
	freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	int i,j,k;
	while(T--)
	{
		cin >> n >> q;
		for(i=1;i<=n;i++) cin >> a[i];
		for(i=1;i<=n;i++) cin >> x[i];
		if(c>=10&&c<=12) solve2();
		else if(c>=15&&c<=17) solve3();
		else solve1();
	}
	return 0;
}
