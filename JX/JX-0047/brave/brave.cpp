#include<bits/stdc++.h>
//#define int long long
#define double long double
#define endl '\n'
#define pb push_back
#define pc putchar
#define now_time (1e3*clock()/CLOCKS_PER_SEC)
using namespace std;
const long long inf=LLONG_MAX,inf1=1e9+5;
int C,T,n,TT,x[500005],a[500005];
long long s1[500005],s2[500005];
struct Tree{
	struct Node{long long ma;}t[2000005];long long v[500005];
	inline void push_up(const int x){t[x].ma=max(t[x<<1].ma,t[x<<1|1].ma);}
	inline void build(const int x,const int l,const int r)
	{
		if(l==r){t[x].ma=v[l];return;}
		int mid=l+r>>1;
		build(x<<1,l,mid),build(x<<1|1,mid+1,r);
		push_up(x);
	}
	inline long long query(const int x,const int l,const int r,const int ll,const int rr)
	{
		if(ll<=l&&r<=rr)return t[x].ma;
		int mid=l+r>>1;long long ma=-inf;
		if(ll<=mid)ma=query(x<<1,l,mid,ll,rr);
		if(mid<rr)ma=max(ma,query(x<<1|1,mid+1,r,ll,rr));
		return ma;
	}
}T1,T2;
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(int ii=1;ii<=T;ii++)
	{
		cin>>n>>TT,s1[0]=s2[n+1]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],s1[i]=s1[i-1]+a[i],T1.v[i]=a[i]-s1[i-1];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=n;i;i--)
			s2[i]=s2[i+1]+a[i],T2.v[i]=a[i]-s2[i+1];
		T1.build(1,1,n),T2.build(1,1,n);
		while(TT--)
		{
			int y;long long now,t;cin>>now>>y>>t;
			int ll=lower_bound(x+1,x+n+1,y)-x-1,rr=ll+1;
			//cout<<ll<<" "<<rr<<endl;
			//int pp=5;
			while(1)
			{
				if((now<a[ll]&&now<a[rr])||(y-t>x[ll]&&y+t<x[rr]))break;
				//cout<<ll<<" "<<rr<<" ";
				int l=rr-1,r=upper_bound(x+1,x+n+1,min(y+t,inf1))-x;
				//cout<<l<<" "<<r<<" ";
				while(l+1<r)
				{
					int mid=l+r>>1;
					if(T1.query(1,1,n,rr,mid)+s1[rr-1]<=now)l=mid;
					else r=mid;
				}
				l++;if(l<=r)now+=s1[l-1]-s1[rr-1],rr=l,t-=x[l]-y,y=x[l];
				else break;
				//cout<<l<<" "<<now<<" "<<t<<" "<<y<<endl;
				if(t<=0||l==n+1)break;
				l=lower_bound(x+1,x+n+1,max(y-t,-inf1))-x-1,r=ll+1;
				//cout<<l<<" "<<r<<" ";
				while(l+1<r)
				{
					int mid=l+r>>1;
					if(T2.query(1,1,n,mid,ll)+s2[ll+1]<=now)r=mid;
					else l=mid;
				}
				if(l<=r)now+=s2[l+1]-s2[ll+1],ll=l,t-=y-x[l],y=x[l];
				else break;
				//cout<<l<<" "<<now<<" "<<t<<" "<<y<<endl;
				if(t<=0||!l)break;
			}
			//cout<<now<<endl;
			cout<<now<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//5e5*20*20*64
