#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int C,T,n,q;
ll st[N][22],st1[N][22],qsum[N],bsum[N],a[N],x[N];
void solve()
{
	cin>>n>>q;
	int LG=__lg(n)+1;
	bsum[n+1]=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) qsum[i]=qsum[i-1]+a[i];
	for(int i=n;i>=1;i--) bsum[i]=bsum[i+1]+a[i];
	for(int i=1;i<=n;i++) st[i][0]=a[i]-qsum[i-1];
	for(int i=n;i>=1;i--) st1[i][0]=a[i]-bsum[i+1];
	for(int j=1;j<=LG;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++) st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		for(int i=(1<<j);i<=n;i++) st1[i][j]=max(st1[i][j-1],st1[i-(1<<j-1)][j-1]);
	}
	int q1=0;
	while(q--)
	{
		q1++;
		ll b,y,t;
		cin>>b>>y>>t;
		int it=upper_bound(x+1,x+1+n,y)-x;
		t-=(x[it]-y);
		if(it==n+1||t<0)
		{
			if(q1==1) cout<<b;
			else cout<<" "<<b;
			continue;
		}
		if(it==1)
		{
			int r=1,r1=1;
			if(b>=a[1])
			{
				for(int i=LG;i>=0;i--)
				{
					if(r1+(1<<i)-1>n) continue;
					if(st[r1][i]<=b&&x[r1+(1<<i)-1]-x[r1]<=t)
					{
						t-=x[r1+(1<<i)-1]-x[r1];
						r1+=(1<<i)-1;
					}
				}
				for(int i=LG;i>=0;i--)
				{
					if(r1+(1<<i)-1>n) continue;
					if(st[r1][i]<=b&&x[r1+(1<<i)-1]-x[r1]<=t)
					{
						t-=x[r1+(1<<i)-1]-x[r1];
						r1+=(1<<i)-1;
					}
				}
				if(q1==1) cout<<qsum[r1]+b;
				else cout<<" "<<qsum[r1]+b;
			}
			else
			{
				if(q1==1) cout<<b;
				else cout<<" "<<b;
			}
			continue;
		}
		int l=it-1,r=it,th=1,cnt=0;
		while(l!=0&&r!=n+1&&cnt<2&&t>=0)
		{
//			cout<<"euge:"<<l<<" "<<r<<" "<<th<<" "<<t<<"\n";
			if(th==1)
			{
				int r1=r;
				cnt++;
				if(a[r]<=b+qsum[r-1]-qsum[l])
				{
					cnt=0;
					for(int i=LG;i>=0;i--)
					{
						if(r1+(1<<i)-1>n) continue;
						if(st[r1][i]+qsum[l]<=b&&x[r1+(1<<i)-1]-x[r1]<=t)
						{
							t-=x[r1+(1<<i)-1]-x[r1];
							r1+=(1<<i)-1;
						}
					}
					for(int i=LG;i>=0;i--)
					{
						if(r1+(1<<i)-1>n) continue;
						if(st[r1][i]+qsum[l]<=b&&x[r1+(1<<i)-1]-x[r1]<=t)
						{
							t-=x[r1+(1<<i)-1]-x[r1];
							r1+=(1<<i)-1;
						}
					}
//					b+=qsum[r1]-qsum[r-1];
//					cout<<"r:"<<r<<" "<<r1<<"\n";
					r=r1+1;
					if(r1==n||x[r]-x[r1]>t) break;
					t-=x[r]-x[l]+x[r]-x[r1];
				}
				else t-=x[r]-x[l];
			}
			else
			{
				int l1=l;
				cnt++;
				if(a[l]<=b+qsum[r-1]-qsum[l])
				{
					cnt=0;
					for(int i=LG;i>=0;i--)
					{
						if(l1-(1<<i)+1<1) continue;
						if(st1[l1][i]+bsum[r]<=b&&x[l1]-x[l1-(1<<i)+1]<=t)
						{
							t-=x[l1]-x[l1-(1<<i)+1];
							l1-=(1<<i)-1;
						}
					}
					for(int i=LG;i>=0;i--)
					{
						if(l1-(1<<i)+1<1) continue;
						if(st1[l1][i]+bsum[r]<=b&&x[l1]-x[l1-(1<<i)+1]<=t)
						{
							t-=x[l1]-x[l1-(1<<i)+1];
							l1-=(1<<i)-1;
						}
					}
//					cout<<"l:"<<b<<" "<<l<<" "<<l1<<" "<<t<<"\n";
//					b+=bsum[l1]-bsum[l+1];
					l=l1-1;
					if(l1==1||x[l1]-x[l]>t) break;
					t-=x[r]-x[l]+x[l1]-x[l];
				}
				else t-=x[r]-x[l];
			}
//			cout<<"euge:"<<l<<" "<<r<<" "<<th<<" "<<t<<"\n";
			th^=1;
		}
		b+=qsum[r-1]-qsum[l];
		if(q1==1) cout<<b;
		else cout<<" "<<b;
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout); 
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/