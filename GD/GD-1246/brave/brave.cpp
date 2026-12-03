#include<bits/stdc++.h>
using namespace std;
#define int long long
using ull=unsigned long long;
constexpr int N=5e5+10;
int C,T,n,q,a[N],x[N];
int maxgo(int now,int tim,int to)
{
	if(to)
	{
		int l=1,r=n,ans=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(now+tim>=x[mid]) ans=mid,l=mid+1;
			else r=mid-1;
		}
		return ans;
	}
	else
	{
		int l=1,r=n,ans=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(now-tim<=x[mid]) ans=mid,r=mid-1;
			else l=mid+1;
		}
		return ans;
	}
}
int fstvis(int now,int to)
{
	if(to)
	{
		int l=1,r=n,ans=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(x[mid]>=now) ans=mid,r=mid-1;
			else l=mid+1;
		} 
		return ans;
	}
	else
	{
		int l=1,r=n,ans=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(x[mid]<=now) ans=mid,l=mid+1;
			else r=mid-1;
		}
		return ans;
	}
}
ull calc(int val,int now,int to)
{return 1ull*(1ull*val^0x12374e023a4b4d91ull)+(1ull*now^0x31f83343e917a3d2ull)^to;}
unordered_set<ull> st;
void sol()
{
	cin>>n>>q;
	//cout<<n<<' '<<q<<'\n';
	for(int i=1;i<=n;i++) cin>>a[i];//,cout<<a[i]<<' ';
	//cout<<'\n';
	for(int i=1;i<=n;i++) cin>>x[i];//,cout<<x[i]<<' ';
	//cout<<'\n';
	for(int j=1,val,now,tim,to=1,ml,mr;j<=q;j++,to=1)
	{
		cin>>val>>now>>tim,ml=now,mr=now,st.clear();
		//cout<<val<<' '<<now<<' '<<tim<<'\n';
		while(1)
		{
			if(tim<=0) break;
			if(st.count(calc(val,now,to))) break;
			st.insert(calc(val,now,to));
			if(to)
			{
				//cout<<fstvis(now,to)<<' '<<maxgo(now,tim,to)<<'\n';
				if(fstvis(now,to)>maxgo(now,tim,to)||!fstvis(now,to)||!maxgo(now,tim,to)) break;
				int i=fstvis(now,to);
				for(;i<=maxgo(now,tim,to);i++)
					if(a[i]<=val) val+=a[i],mr=max(mr,x[i]),tim-=x[i]-now,now=x[i];
					else{tim-=x[i]-now,now=x[i],mr=max(mr,x[i]); break;}
				if(i==maxgo(now,tim,to)) break;
				to^=1,tim-=(mr-ml),now=ml;
			}
			else
			{
				//cout<<fstvis(now,to)<<' '<<maxgo(now,tim,to)<<'\n';
				if(fstvis(now,to)<maxgo(now,tim,to)||!fstvis(now,to)||!maxgo(now,tim,to)) break;
				int i=fstvis(now,to);
				for(;i>=maxgo(now,tim,to);i--)
					if(a[i]<=val) val+=a[i],ml=min(ml,x[i]),tim-=now-x[i],now=x[i];
					else{ml=min(ml,x[i]),tim-=now-x[i],now=x[i]; break;}
				if(i==maxgo(now,tim,to)) break;
				to^=1,tim-=(mr-ml),now=mr;
			}
		}
		cout<<val<<' ';
	}
	cout<<'\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(int i=1;i<=T;i++) sol();
}
