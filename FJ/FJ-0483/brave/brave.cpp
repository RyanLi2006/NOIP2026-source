#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],x[N],sum[N];
namespace subtask_1_9{
	int jump(int now,int fight,int timer)
	{
		int r=lower_bound(x+1,x+n+1,now)-x,l=r-1;
		int fx=1,nw=r;timer-=x[r]-now;now=x[nw];
		int llfight=-1,lfight=-1;
		while(1<=nw && nw<=n && timer>=0)
		{
			llfight=lfight;
			lfight=fight;
			if(a[nw]<=fight)
			{
				timer-=abs(x[nw+fx]-x[nw]);
				now=x[nw+fx],fight+=a[nw],nw+=fx;
				if(fx==1) ++r;else --l;
			}
			else
			if(fx==1)
			{
				timer-=abs(x[l]-x[nw]);
				now=x[l],nw=l,fx=-1;
			}
			else
			{
				timer-=abs(x[r]-x[nw]);
				now=x[r],nw=r,fx=1;
			}
			if(fight==llfight) break;
		}
		return fight;
	}
	void solve()
	{
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;++i)
			cin>>a[i];
			for(int i=1;i<=n;++i)
			cin>>x[i];
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				cout<<jump(y,b,r)<<' ';
			}
			cout<<endl; 
		}	
	}
}
namespace subtask_10_12{
	int jump(int now,int fight,int timer)
	{
		int r=lower_bound(x+1,x+n+1,now)-x,l=r-1;
		int fx=1,nw=r;timer-=x[r]-now;now=x[nw];
		int llfight=-1,lfight=-1;
		while(1<=nw && nw<=n && timer>=0)
		{
			llfight=lfight;
			lfight=fight;
			if(fight>30)
			{
				if(fx==1)
				{
					int rr=upper_bound(x+1,x+n+1,now+timer)-x-1;
					fight+=sum[rr]-sum[r-1]; 
				}
				else
				{
					int ll=lower_bound(x+1,x+n+1,now-timer)-x;
					fight+=sum[l]-sum[ll-1];
				}
				break;
			}
			if(a[nw]<=fight)
			{
				timer-=abs(x[nw+fx]-x[nw]);
				now=x[nw+fx],fight+=a[nw],nw+=fx;
				if(fx==1) ++r;else --l;
			}
			else
			if(fx==1)
			{
				timer-=abs(x[l]-x[nw]);
				now=x[l],nw=l,fx=-1;
			}
			else
			{
				timer-=abs(x[r]-x[nw]);
				now=x[r],nw=r,fx=1;
			}
			if(fight==llfight) break;
		}
		return fight;
	}
	void solve()
	{// B xz:a_i <= 30 -> jump only 30 times  
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;++i)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;++i)
			cin>>x[i];
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				cout<<jump(y,b,r)<<' ';
			}
			cout<<endl; 
		}	
	}
}
namespace subtask_15_17{
	int h[N];
	int jump(int now,int fight,int timer)
	{
		int l=0;
		int r=upper_bound(x+1,x+n+1,now+timer)-x-1;
		while(l<r)
		{
			int mid=l+r>>1;
			if(h[mid]>fight) 
			r=mid;else l=mid;
			if(h[r]>fight) --r;
			else l=r; 
		}
		return sum[l]+fight;
	}
	void solve()
	{
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;++i)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;++i)
			cin>>x[i];
			for(int i=1;i<=n;++i)
			h[i]=max(h[i-1],a[i]-sum[i-1]);
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				cout<<jump(y,b,r)<<' ';
			}
			cout<<endl; 
		}	
	}	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>C>>T;
	if(C<=9) return subtask_1_9::solve(),0;
	if(10<=C && C<=12) return subtask_10_12::solve(),0; 
	if(C>=15 && C<=17) return subtask_15_17::solve(),0;
	subtask_1_9::solve();
	return 0;
}
