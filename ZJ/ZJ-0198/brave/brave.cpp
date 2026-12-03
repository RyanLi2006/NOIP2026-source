#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int CST,CSN;
int n,Q,m,a[N],x[N],w[N<<1],maxV,pre[N<<1],nxt[N<<1];
struct Queries
{
	int b,y;ll r;
}q[N];
struct BIT
{
	#define lb(x) (x&-x)
	ll c[N<<1];
	void clear(){for(int i=1;i<=m;i++)c[i]=0;}
	void upt(int p,int v){for(;p<=m;p+=lb(p))c[p]+=v;}
	ll qry(int p){ll s=0;for(;p;p-=lb(p))s+=c[p];return s;}
	#undef lb
}T;
ll f[N],sum[N];
inline void SubC(int CaseNumber)
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		f[i]=max(f[i-1],1ll*a[i]-sum[i-1]);
		sum[i]=sum[i-1]+1ll*a[i];
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	while(Q--)
	{
		int y;ll b,r;cin>>b>>y>>r;
		int l=1,rr=n,mid,res=0;
		while(l<=rr)
		{
			mid=l+rr>>1;
			if(f[mid]<=b&&x[mid]-y<=r) res=mid,l=mid+1;
			else rr=mid-1;
		}
		cout<<b+sum[res];if(Q)cout<<' ';
	}
	if(CaseNumber) cout<<'\n';
}
inline void Solve(int CaseNumber)
{
	if(15<=CST&&CST<=17){SubC(CaseNumber);return;}
	vector<int>lsh;lsh.clear();
	cin>>n>>Q;maxV=0;
	for(int i=1;i<=n;i++) cin>>a[i],maxV=max(maxV,a[i]);
	for(int i=1;i<=n;i++) cin>>x[i],lsh.push_back(x[i]);
	for(int i=1;i<=Q;i++) cin>>q[i].b>>q[i].y>>q[i].r,lsh.push_back(q[i].y);
	sort(lsh.begin(),lsh.end());
	lsh.erase(unique(lsh.begin(),lsh.end()),lsh.end());
	m=lsh.size();pre[m+1]=nxt[m+1]=m+1;
	for(int i=1;i<=m;i++) w[i]=0,pre[i]=i-1,nxt[i]=i+1;
	for(int i=1;i<=n;i++) x[i]=lower_bound(lsh.begin(),lsh.end(),x[i])-lsh.begin()+1,w[x[i]]=a[i];
	for(int i=1;i<=Q;i++) q[i].y=lower_bound(lsh.begin(),lsh.end(),q[i].y)-lsh.begin()+1;
	for(int i=1;i<=n;i++) T.upt(x[i],a[i]);
	for(int i=1;i<=Q;i++)
	{
		stack<int>stk; while(!stk.empty())stk.pop();
		int y=q[i].y,d=1;ll b=q[i].b,r=q[i].r;
//		cout<<"###: "<<b<<' '<<y<<' '<<r<<endl;
		while(1)
		{
//			cout<<"###: "<<b<<' '<<y<<' '<<r<<endl;
			if(1<=pre[y]&&pre[y]<=m&&w[pre[y]]>b&&1<=nxt[y]&&nxt[y]<=m&&w[nxt[y]]>b) break;
			if((d==0&&pre[y]<1)||(d==1&&nxt[y]>m)) break;
			if(b>=maxV)
			{
				if(d)
				{
					int l=y,rr=m,mid,res=y;
					while(l<=rr)
					{
						int mid=l+rr>>1;
						if(lsh[mid-1]-lsh[y-1]<=r) res=mid,l=mid+1;
						else rr=mid-1;
					}
					b+=T.qry(res)-T.qry(y-1);
				}
				else
				{
					int l=1,rr=y,mid,res=y;
					while(l<=rr)
					{
						int mid=l+rr>>1;
						if(lsh[y-1]-lsh[mid-1]<=r) res=mid,rr=mid-1;
						else l=mid+1;
					}
					if(res==1) b+=T.qry(y); 
					else b+=T.qry(y)-T.qry(res-1);
				}
				break;
			}
			if(d)
			{
				int p=nxt[y];
				if(p>m) break;
				if(lsh[p-1]-lsh[y-1]>r) break;
				r-=lsh[p-1]-lsh[y-1],y=p;
				if(w[p]>b) d=0;
				else
				{
					b+=w[p];
					T.upt(p,-w[p]);
					if(1<=nxt[p]&&nxt[p]<=m) pre[nxt[p]]=pre[p];
					if(1<=pre[p]&&pre[p]<=m) nxt[pre[p]]=nxt[p];
					stk.push(p);
				}
			}
			else
			{
				int p=pre[y];
				if(p<1) break;
				if(lsh[y-1]-lsh[p-1]>r) break;
				r-=lsh[y-1]-lsh[p-1],y=p;
				if(w[p]>b) d=1;
				else
				{
					b+=w[p];
					T.upt(p,-w[p]);
					if(1<=nxt[p]&&nxt[p]<=m) pre[nxt[p]]=pre[p];
					if(1<=pre[p]&&pre[p]<=m) nxt[pre[p]]=nxt[p];
					stk.push(p);
				}
			}
		}
		cout<<b;if(i<Q)cout<<' ';
		while(!stk.empty())
		{
			int p=stk.top();
			T.upt(p,w[p]);
			if(1<=nxt[p]&&nxt[p]<=m) pre[nxt[p]]=p;
			if(1<=pre[p]&&pre[p]<=m) nxt[pre[p]]=p;
			stk.pop();
		}
	}
	T.clear();
	if(CaseNumber) cout<<'\n';
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>CST>>CSN;
	while(CSN--) Solve(CSN);
	return 0;
}
