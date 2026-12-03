#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,q,a[500005],p[500005];
ll pre[500005];
struct st{
	int st[19][500005];
	void build(int n)
	{
		for(int i=1;i<=n;i++) st[0][i]=a[i];
		for(int i=1;(1<<i)<=n;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++) st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	int query(int l,int r)
	{
		int k=__lg(r-l+1);
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
}T;
ll solve(int pl,int pr,int px,int wy,ll atk,ll ti)
{
	//cerr<<pl<<" "<<pr<<" "<<px<<" "<<wy<<" "<<atk<<" "<<ti<<"\n";
	if((pr==n+1&&wy==1)||(pl==0&&wy==0)) return atk;
	if(a[pl]>atk&&a[pr]>atk) return atk;
	//cerr<<"hyw\n";
	if(wy==1)
	{
		int l=pr,r=n+1;
		//while(l<r)
		//{
		//	int mid=(l+r)>>1;
		//	if(T.query(pr,mid)>atk) r=mid;
		//	else l=mid+1;
		//}
		for(int i=__lg(r-l+1);i>=0&&l<=n+1;i--)
		{
			if(l+(1<<i)<=n+1&&T.st[i][l]<=atk) l+=(1<<i);
		}
		r=l;
		//cerr<<"ST:"<<T.query(pr,pr)<<"\n";
		//cerr<<"binary:"<<r<<"\n";
		if(r==n+1||p[r]-px>ti)
		{
			int L=pr-1,R=n+1;
			while(L<R)
			{
				int mid=(L+R+1)>>1;
				if(p[mid]-px>ti) R=mid-1;
				else L=mid;
			}
			return atk+pre[R]-pre[pr-1];
		}
		//cerr<<"findR "<<r<<"\n";
		atk+=pre[r-1]-pre[pr-1];
		ti-=p[r]-px;
		if(atk>=a[r]) return solve(pl,r+1,p[r],1,atk+a[r],ti);
		else return solve(pl,r,p[r],0,atk,ti);
	}
	else
	{
		int l=0,r=pl;
		//for(int i=__lg(r-l+1);i>=0&&r>0;i--)
		//{
		//	if(r-(1<<i)>=0&&T.st[i][r-(1<<i)+1]<=atk) r-=(1<<i);
		//}
		//l=r;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(T.query(mid,pl)>atk) l=mid;
			else r=mid-1;
		}
		//cerr<<"???"<<l<<"\n";
		if(l==0||px-p[l]>ti)
		{
			int L=0,R=pl+1;
			while(L<R)
			{
				int mid=(L+R)>>1;
				if(px-p[mid]>ti) L=mid+1;
				else R=mid;
			}
			//cerr<<"ADD:"<<atk<<" "<<pre[pl]<<"\n";
			if(L==0) return atk+pre[pl];
			else return atk+pre[pl]-pre[L-1];
		}
		//cerr<<"findL "<<l<<"\n";
		atk+=pre[pl]-pre[l];
		ti-=px-p[l];
		if(atk>=a[l]) return solve(l-1,pr,p[l],0,atk+a[l],ti);
		else return solve(l,pr,p[l],1,atk,ti);
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		a[0]=a[n+1]=0;
		pre[0]=0;
		for(int i=1;i<=n+1;i++) pre[i]=pre[i-1]+a[i];
		T.build(n+1);
		for(int i=1;i<=n;i++) cin>>p[i];
		p[n+1]=1e9+7;
		p[0]=-p[n+1];
		while(q--)
		{
			int ps,atk;
			ll ti;
			cin>>atk>>ps>>ti;
			int st=lower_bound(p+1,p+n+2,ps)-p;
			cout<<solve(st-1,st,ps,1,atk,ti)<<" ";
			//cerr<<"orz\n";
		}
		cout<<"\n";
	}
}