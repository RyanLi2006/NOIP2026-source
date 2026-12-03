#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=6e5+5;
int ooo,T;
int n,Q;
int a[N],p[N],suma[N],c[N];
int pre[N],nxt[N];
map<int,bool> vis[N];
int mx[N<<2];
void build(int id,int l,int r)
{
	if(l==r)
	{
		mx[id]=c[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
	mx[id]=max(mx[id<<1],mx[id<<1|1]);
}
int query(int id,int l,int r,int x)
{
	if(mx[id]<=x) return r+1;
	if(l==r) return l;
	int mid=(l+r)>>1;
	if(mx[id<<1]<=x) return query(id<<1|1,mid+1,r,x);
	else return query(id<<1,l,mid,x);
}
vector<int> chkans[N];
int nowid;
inline void print(int x)
{
	cout<<x;
	if(Q>0) cout<<' ';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>ooo>>T;
	for(int tt=1;tt<=T;tt++)
	{
		nowid++;
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i],c[i]=2*a[i]-suma[i];
		for(int i=1;i<=n;i++) cin>>p[i];
		build(1,1,n);
		while(Q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int now=lower_bound(p+1,p+1+n,y)-p;
			if(p[now]-y>r)
			{
				print(b);
				continue;
			}
			if(y>p[n])
			{
				print(b);
				continue;
			}
			if(y<p[1])
			{
				int tmp=upper_bound(p+1,p+1+n,y+r)-p-1;
				int tmp2=query(1,1,n,b);
				print(suma[min(tmp,tmp2-1)]+b);
				continue;
			}
			int to=now,tow=1;
			for(int i=1;i<=n;i++)
			{
				pre[i]=i-1;
				nxt[i]=i+1;
				vis[i].clear();
			}
			nxt[n]=0;
			while(1)
			{
				if(to==0) break;
				if(abs(p[to]-y)>r) break;
				if(vis[to].count(b)) break;
				vis[to][b]=1;
				r-=abs(p[to]-y);
				if(a[to]<=b)
				{
					b+=a[to];
					nxt[pre[to]]=nxt[to];
					pre[nxt[to]]=pre[to];
					y=p[to];
					to=(tow==1?nxt[to]:pre[to]);
				}
				else
				{
					tow=-tow;
					y=p[to];
					to=(tow==1?nxt[to]:pre[to]);
				}
			}
			print(b);
		}
		cout<<endl;
	}
	return 0;
}
