#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int c,T,n,q;
int mp[N];
struct node1
{
	int v,x,idx;
}a[N];
int d[N*4];
vector<pii>h;
void pushup(int p)
{
	d[p]=(d[p*2]+d[p*2+1]);
	return;
}
void build(int l,int r,int p)
{
	d[p]=0;
	if(l==r)
	{
		d[p]=mp[l];
		return;
	}
	int m=(l+r)/2;
	build(l,m,p*2);
	build(m+1,r,p*2+1);
	pushup(p);
	return;
}
void update(int l,int r,int c,int s,int t,int p)
{
	if(s<=l&&r<=t)
	{
		d[p]=c;
		return;
	}
	int m=(l+r)/2;
	if(s<=m) update(l,m,c,s,t,p*2);
	if(t>m) update(m+1,r,c,s,t,p*2+1);
	pushup(p);
	return;
}
int find(int l,int r,int s,int t,int p)
{
	if(s>t) return 0;
	if(s<=l&&r<=t) return d[p];
	int m=(l+r)/2,ans=0;
	if(s<=m) ans+=find(l,m,s,t,p*2);
	if(t>m) ans+=find(m+1,r,s,t,p*2+1);
	return ans;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q; 
		h.clear();
		for(int i=0;i<=n;i++) mp[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i].v;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		for(int i=1;i<=n;i++) a[i].idx=i-1;
		for(int i=1;i<=n;i++) mp[a[i].idx]=a[i].v;
		for(int i=1;i<=n;i++) h.push_back({a[i].x,a[i].idx});
		build(0,n-1,1);
		// cout<<"\n";
		for(int i=1;i<=q;i++)
		{
			int b,pos,ri,now=0;
			cin>>b>>pos>>ri;
			if(pos>h[h.size()-1].first)
			{
				cout<<b<<" ";
				continue;
			}
			while(ri>0)
			{
				// cout<<now<<"\n";
				if(now==0)
				{
					int x=0,y=0,po=0;
					int L=0,R=h.size();
					while(L<=R)
					{
						int mid=(L+R)/2;
						if(h[mid].first>pos)
						{
							R=mid-1;
							x=h[mid].second;
						}
						else L=mid+1;
					}
					L=0;
					R=h.size();
					while(L<=R)
					{
						int mid=(L+R)/2;
						if(h[mid].first<=pos+ri)
						{
							L=mid+1;
							po=mid;
							// cout<<mid<<"***\n";
							y=h[mid].second;
						}
						else R=mid-1;
					}
					// cout<<x<<" "<<y<<"!!!\n";
					if(x>y) ri=0;
					else
					{
						int dis=-1;
						for(int j=x;j<=y;j++)
						{
							if(b+find(0,n-1,x,j-1,1)<find(0,n-1,j,j,1))
							{
								dis=j;
								break;
							}
							// else
							// {
								// cout<<j<<"\n";
								// h.erase(h.begin()+j);
								// update(0,n-1,0,j,j,1);
							// }
						}
						// cout<<dis<<"!!!\n";
						// if(dis==-1&&po==0)
						// {
						// 	ri=0;
						// 	b+=find(0,n-1,0,y,1);
						// 	continue;
						// }
						if(dis==-1)
						{
							ri=0;
							b+=find(0,n-1,x,y,1);
							for(int j=x;j<=y;j++)
							{
								h.erase(h.begin()+j);
								update(0,n-1,0,j,j,1);
							}
						}
						else
						{
							ri-=(2*abs(pos-h[dis].first));
							b+=find(0,n-1,x,dis-1,1);
							for(int j=x;j<dis;j++)
							{
								h.erase(h.begin()+j);
								update(0,n-1,0,j,j,1);
							}
							now^=1;
						}
					}
				}
				else
				{
					// cout<<ri<<"&&&\n";
					int x=0,y=0,po=0;
					int L=0,R=h.size();
					while(L<=R)
					{
						int mid=(L+R)/2;
						if(h[mid].first<pos)
						{
							L=mid+1;
							y=h[mid].second;
						}
						else R=mid-1;
					}
					L=0;
					R=h.size();
					while(L<=R)
					{
						int mid=(L+R)/2;
						if(h[mid].first>=pos-ri)
						{
							R=mid-1;
							po=mid;
							x=h[mid].second;
						}
						else L=mid+1;
					}
					
					// cout<<x<<" "<<y<<"!!!\n";
					if(x>y) ri=0;
					else
					{
						int dis=-1;
						for(int j=y;j>=x;j--)
						{
							if(b+find(0,n-1,j+1,y,1)<find(0,n-1,j,j,1))
							{
								dis=j;
								break;
							}
							// else
							// {
							// 	h.erase(h.begin()+j);
							// 	update(0,n-1,0,j,j,1);
							// }
						}
						// if(po==n-1)
						// {
						// 	ri=0;
						// 	b+=find(0,n-1,0,y,1);
						// 	continue;
						// }
						if(dis==-1)
						{
							ri=0;
							b+=find(0,n-1,x,y,1);
							for(int j=x;j<=y;j++)
							{
								h.erase(h.begin()+j);
								update(0,n-1,0,j,j,1);
							}
						}
						else
						{
							ri-=(2*abs(pos-h[dis].first));
							b+=find(0,n-1,dis+1,y,1);
							for(int j=dis+1;j<=y;j++)
							{
								h.erase(h.begin()+j);
								update(0,n-1,0,j,j,1);
							}
							now^=1;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}