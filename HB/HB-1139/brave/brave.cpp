#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e5+4;
ll a[N],x[N];
int nxt[N],pre[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		nxt[n]=0;
		x[n+1]=2e18;
		while(q--)
		{
			ll b,y,t;
			cin>>b>>y>>t;
			int l=1,r=n+1;
			while(l<r)
			{
				int mid=l+r>>1;
				if(x[mid]<=y) l=mid+1;
				else r=mid;
			}
			int now=l;
			for(int i=1;i<=n;++i)
			{
				nxt[i]=i+1;
				pre[i]=i-1;
			}
			int to=1;
			bool f=0;
			while(1)
			{
				t-=abs(x[now]-y);
				if(t<0||now==0)
				{
					cout<<b<<" ";
					break;
				}
				if(a[now]<=b)
				{
					b+=a[now];
					nxt[pre[now]]=nxt[now];
					pre[nxt[now]]=pre[now];
					y=x[now];
					if(to==1) now=nxt[now];
					else now=pre[now];
					f=0;
				}
				else
				{
					if(f)
					{
						cout<<b<<" ";
						break;
					}
					y=x[now];
					to^=1;
					f=1;
					if(to==1) now=nxt[now];
					else now=pre[now];
				}
			}
		}
		cout<<"\n";
	}
}
