#include<bits/stdc++.h>
using namespace std;
long long pre[500010],mx[2][500010][21],b,y,r,n,q,a[500010],x[500010],jump[2][500010][21],zy[2];
inline void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++)
	{
		if(i!=1) jump[0][i][0]=i-1,mx[0][i][0]=a[i-1];
		else jump[0][i][0]=0;
		if(i!=n) jump[1][i][0]=i+1,mx[1][i][0]=a[i+1];
		else jump[1][i][0]=0;
	}
	for(int j=1;j<=20;j++)
	{
		for(int i=1;i<=n;i++)
		{
			int lst=jump[0][i][j-1];
			jump[0][i][j]=jump[0][lst][j-1];
			if(lst!=0) mx[0][i][j]=max(mx[0][i][j-1],mx[0][lst][j-1]-(pre[i-1]-pre[lst-1]));
			lst=jump[1][i][j-1];
			jump[1][i][j]=jump[1][lst][j-1];
			if(lst!=0) mx[1][i][j]=max(mx[1][i][j-1],mx[1][lst][j-1]-(pre[lst]-pre[i]));
		}
	}
	while(q--)
	{
		cin>>b>>y>>r;
		int L=1,R=n,pc=0;
		while(L<=R)
		{
			int mid=(L+R)>>1;
			if(x[mid]>y) pc=mid,R=mid-1;
			else L=mid+1;
		}
		if(!pc||x[pc]-y>r)
		{
			if(q) cout<<b<<' ';
			else cout<<b;
			continue;
		}
		r-=x[pc]-y;
		bool wa=1;
		if(b>=a[pc]) b+=a[pc],zy[0]=pc-1,zy[1]=pc+1;
		else
		{
			wa=0;
			if(pc==1||x[pc]-x[pc-1]>r||a[pc-1]>b)
			{
				if(q) cout<<b<<' ';
				else cout<<b;
				continue;
			}
			r-=x[pc]-x[pc-1];
			b+=a[pc-1],zy[0]=pc-2,zy[1]=pc;
			pc--;
		}
		while(1)
		{
			for(int i=20;i>=0;i--)
			{
				if(jump[wa][pc][i]==0) continue;
				long long dis=(wa==0?x[pc]-x[jump[wa][pc][i]]:x[jump[wa][pc][i]]-x[pc]);
				if(dis>r) continue;
				if(mx[wa][pc][i]>b) continue;
				int nxt=jump[wa][pc][i];
				r-=dis;
				b+=(wa?pre[nxt]-pre[pc]:pre[pc-1]-pre[nxt-1]),pc=nxt;
			}
			if((wa==0&&pc==1)||(wa==1&&pc==n)) break;
			if(wa)
			{
				zy[1]=pc+1;
				if(zy[0]==0) break;
				long long dis=x[pc+1]-x[pc]+x[pc+1]-x[zy[0]];
				if(dis>r) break;
				if(b<a[zy[0]]) break;
				r-=dis;
				b+=a[zy[0]];
				wa=0;
				pc=zy[0];
			}
			else
			{
				zy[0]=pc-1;
				if(zy[1]==0) break;
				long long dis=x[pc]+x[zy[1]]-(x[pc-1]<<1);
				if(dis>r) break;
				if(b<a[zy[1]]) break;
				r-=dis;
				b+=a[zy[1]];
				wa=1;
				pc=zy[1];
			}
		}
		if(q) cout<<b<<' ';
		else cout<<b;
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}
