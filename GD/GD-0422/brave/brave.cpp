#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

const int N=5e5;

int n,q;
int a[N+5];
int x[N+5];
ll qx[N+5];
ll hx[N+5];
ll qa[N+5];
ll ha[N+5];
ll stq[N+5][25];
ll sth[N+5][25];
int lg[N+5];

void init()
{
	for(int i = 0;i<=n+1;i++)
	{
		qa[i]=ha[i]=qx[i]=hx[i]=0;
		for(int j = 0;j<=20;j++)
			stq[i][j]=sth[i][j]=0;
	}
}

ll query(int l,int r,bool ty)
{
	int k = lg[r-l+1];
	if(ty){return max(stq[l][k],stq[r-(1<<k)+1][k]);}
	else{return max(sth[r][k],sth[l+(1<<k)-1][k]);}
}

void solve()
{
	init();
	cin>>n>>q;
	for(int i = 1;i<=n;i++)cin>>a[i];
	for(int i = 1;i<=n;i++)cin>>x[i];
	for(int i = 1;i<=n;i++)qa[i]=qa[i-1]+a[i];
	for(int i = n;i>=1;i--)ha[i]=ha[i+1]+a[i];
	for(int i = 2;i<=n;i++)qx[i]=qx[i-1]+x[i]-x[i-1];
	for(int i = n-1;i>=1;i--)hx[i]=hx[i+1]+x[i+1]-x[i];
	for(int i = 1;i<=n;i++)
	{
		stq[i][0]=a[i]-qa[i-1];
		sth[i][0]=a[i]-ha[i+1];
	}
	for(int j = 1;j<=20;j++)
	{
		for(int i = 1;i<=n;i++)
		{
			if(i+(1<<(j-1))<=n)stq[i][j]=max(stq[i][j-1],stq[i+(1<<(j-1))][j-1]);
			if(i-(1<<(j-1))>=1)sth[i][j]=max(sth[i][j-1],sth[i-(1<<(j-1))][j-1]);
		}
	}
	while(q--)
	{
		ll b,y,ti;
		cin>>b>>y>>ti;
		int id=upper_bound(x+1,x+1+n,y)-x;
		int l=id-1;
		int r=id;
		if(l==n)
		{
			cout<<b<<' ';
			continue;
		}
		if(l>0)ti+=y-x[l];
		else ti-=x[1]-y;
		bool ty=1;
		while(1)
		{
			if(ty)
			{
				if(r>n){break;}
				if(x[r]-x[l]>ti){break;}
				int xx,yy;
				xx=r;
				yy=n;
				while(xx<=yy)
				{
					int mid=(xx+yy)>>1;
					ll ne=qx[mid]-qx[l];
					if(ti-ne<0||query(r,mid,ty)>b-qa[l])yy=mid-1;
					else xx=mid+1;
				}
				int to=yy;
				ty=0;
				if(to<r){continue;}
				r=to+1;
				if(r>n){break;}
				ll ne=qx[to+1]-qx[l];
				ti-=ne;
			}
			else
			{
				if(l<1){break;}
				if(x[r]-x[l]>ti){break;}
				int xx,yy;
				xx=1;
				yy=l;
				while(xx<=yy)
				{
					int mid=(xx+yy)>>1;
					ll ne=hx[mid]-hx[r];
					if(ti-ne<0||query(mid,l,ty)>b-ha[r])xx=mid+1;
					else yy=mid-1;
				}
				int to=xx;
				ty=1;
				if(to>l){break;}
				l=to-1;
				if(l<1){break;}
				ll ne=hx[to-1]-hx[r];
				ti-=ne;
			}
		}
		ll ans=b;
		if(r>n)ans+=qa[n];
		else ans+=qa[r-1];
		if(l<=0)ans-=qa[0];
		else ans-=qa[l];
		cout<<ans<<' ';
	}
	cout<<endl;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	int c;
	cin>>c>>t;
	lg[0]=-1;
	for(int i = 1;i<=N;i++)lg[i]=lg[i/2]+1;
	while(t--){solve();}
	return 0;
}
/*
0 1
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000

10 11 11 10 11 12
*/
