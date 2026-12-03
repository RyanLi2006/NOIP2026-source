#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5,inf=1e15;

int n,Q,a[maxn],w[maxn];
int b[maxn];
inline int fd(int x)
{
	int l=0,r=n+1;
	while(l+1<r)
	{
		int mid=((l+r)>>1);
		if(w[mid]>=x)r=mid;
		else l=mid;
	}
	return r;
}
int st1[maxn][20],st2[maxn][20];
int lg[maxn];
inline void init()
{
	for(int i=1;i<=n;i++)st1[i][0]=a[i]-b[i-1],st2[i][0]=a[i]+b[i];
	for(int j=1;j<20;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]),
		st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1])
		;
	}
}
inline int ask1(int l,int r)
{
	int lg2=lg[r-l+1];
	return max(st1[l][lg2],st1[r-(1<<lg2)+1][lg2]);
} 
inline int ask2(int l,int r)
{
	int lg2=lg[r-l+1];
	return max(st2[l][lg2],st2[r-(1<<lg2)+1][lg2]);
}
vector<pair<int,int> >nxt[maxn];
vector<pair<int,int> >pre[maxn];
void dfsnxt(int id,int x,int s,int premx)
{
	if(x==n)return;
	int t=x+1;
	int to=nxt[t][0].second;
	nxt[id].push_back({max(premx,a[t]-(b[t-1]-b[id-1])),to});
	dfsnxt(id,to,a[t],max(premx,a[t]-(b[t-1]-b[id-1])));
}
void dfspre(int id,int x,int s,int premx)
{
	if(x==1)return;
	int t=x-1;
	int to=pre[t][0].second;
	pre[id].push_back({max(premx,a[t]-(b[id]-b[t])),to});
	dfspre(id,to,a[t],max(premx,a[t]-(b[id]-b[t])));
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<maxn;i++)lg[i]=lg[i>>1]+1;
	int id__,T;
	cin>>id__>>T;
	while(T--)
	{
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>w[i];
		for(int i=1;i<=n;i++)b[i]=b[i-1]+a[i];
		init();
		for(int i=n;i>=1;i--)
		{
			int r=i+1,s=a[i];
			int L=r-1,R=n+1;
			while(L+1<R)
			{
				int mid=((L+R)>>1);
				if(s-b[r-1]<ask1(r,mid))R=mid;
				else L=mid;
			}
			nxt[i].push_back({a[i],L});
			dfsnxt(i,L,b[L]-b[i-1],a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			int l=i-1,s=a[i];
			int L=0,R=l+1;
			while(L+1<R)
			{
				int mid=((L+R)>>1);
				if(b[l]+s<ask2(mid,l))L=mid;
				else R=mid;
			}
			pre[i].push_back({a[i],R});
			dfspre(i,R,b[i]-b[R-1],a[i]);
		}
		while(Q)
		{
			Q--;
			int s,t;
			int y;
			cin>>s>>y>>t;
			int l=fd(y);
			int r=l-1;
			if(l==n+1)
			{
				cout<<s;
				if(Q)cout<<' ';
				continue;
			}
			t-=w[l]-y;
			if(t<0)
			{
				cout<<s;
				if(Q)cout<<' ';
				continue;
			}
			if(l==1)
			{
				l=0,r=n+1;
				while(l+1<r)
				{
					int mid=((l+r)>>1);
					if(w[mid]-w[1]>t)r=mid;
					else if(ask1(1,mid)>s)r=mid;
					else l=mid;
				}
				cout<<s+b[l];
				if(Q)cout<<' ';
				continue;
			}
			int yep=0;
			bool op=1;
			swap(l,r);
			while(t>=0)
			{
//				cout<<l<<' '<<r<<' '<<s<<' '<<t<<'\n';
				if(yep>3)break;
				if(op)//正方向
				{
					int L=-1,R=nxt[r].size();
					while(L+1<R)
					{
						int mid=((L+R)>>1);
						if(nxt[r][mid].first>s)R=mid;
						else L=mid;
					}
					if(L==-1)L=r-1;
					else L=nxt[r][L].second;
//					cout<<r<<'\n';
//					for(int i=0;i<nxt[r].size();i++)cout<<nxt[r][i].first<<' '<<nxt[r][i].second<<'\n';
//					cout<<'\n';
					R=L+1;
					if(w[L]-w[r]>t)
					{
						L=r-1,R=n+1;
						while(L+1<R)
						{
							int mid=((L+R)>>1);
							if(w[mid]-w[r]>t)R=mid;
							else L=mid;
						}
						s+=b[L]-b[r-1];
						break;
					}
					if(L==n)
					{
						s+=b[L]-b[r-1];
						break;
					}
					if(r==R)yep++;
					else yep=0;
					s+=b[L]-b[r-1];
					t-=w[R]-w[r];
					t-=w[R]-w[l];
					op=0;
					r=R;
				}
				else
				{
					int L=-1,R=pre[l].size();
					while(L+1<R)
					{
						int mid=((L+R)>>1);
						if(pre[l][mid].first>s)R=mid;
						else L=mid;
					}
//					cout<<'\n';
//					cout<<l<<'\n';
//					for(int i=0;i<pre[l].size();i++)cout<<pre[l][i].first<<' '<<pre[l][i].second<<'\n';
//					cout<<L<<'\n';
//					cout<<'\n';
					if(L==-1)R=l+1;
					else R=pre[l][L].second;
					L=R-1;
					if(w[l]-w[R]>t)
					{
						L=0,R=l+1;
						while(L+1<R)
						{
							int mid=((L+R)>>1);
							if(w[l]-w[mid]>t)L=mid;
							else R=mid;
						}
						s+=b[l]-b[R-1];
						break;
					}
					if(R==1)
					{
						s+=b[l]-b[R-1];
						break;
					}
					if(l==L)yep++;
					else yep=0;
					s+=b[l]-b[R-1];
					t-=w[l]-w[L];
					t-=w[r]-w[L];
					op=1;
					l=L;
				}
			}
			cout<<s;
			if(Q)cout<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)nxt[i].resize(0),pre[i].resize(0);
	}
	return 0;
}
/*
12:40 梭哈成功 
*/
