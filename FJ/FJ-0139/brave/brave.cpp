#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N];
int b,y,r;
int p[N];
int f[N],sum[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		if(c==15||c==16||c==17)//subtask C pre
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) f[i]=max(f[i-1],a[i]-sum[i-1]);
		}
		if(c==10||c==11||c==12)//subtask B pre
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		}
		while(q--)
		{
			cin>>b>>y>>r;
			if(c==1||c==2||c==4||c==5||c==6)//subtask A
			{
				int nooutput=0;
				for(int i=1;i<=n;i++) p[i]=a[i];
				int dir=1;
				int monster=n;
				for(int i=1;i<=n;i++) if(x[i]>y) {monster=i-1; break;}
				if(monster==n) {cout<<b<<' '; continue;}
				while(r--)
				{
					if((dir==1&&monster==n)||dir==-1&&monster==1) {cout<<b<<' '; nooutput=1; break;}
					if(y+dir==x[monster+dir])
					{
						
						if(b>=p[monster+dir])
						{
							y+=dir;
							b+=p[monster+dir];
							p[monster+dir]=0;
							monster+=dir;
						}
						else monster+=dir,y+=dir,dir=-dir;
					}
					else y+=dir;
				}
				if(!nooutput) cout<<b<<' ';
			}
			
			
			else if(c==10||c==11||c==12)//subtask B
			{
				int havedone=0;
				int L=0,R=n+1;
				for(int i=1;i<=n;i++) if(x[i]>y) {R=i; break;}
				for(int i=n;i>=1;i--) if(x[i]<y) {L=i; break;}
				int turn=0;
				int dir=1;
				while(1)
				{
					if(turn==2) {cout<<b<<' '; havedone=1; break;}
					if(b>=30)
					{
						if(dir==1)
						{
							if(R==n+1) {cout<<b<<' '; havedone=1; break;}
							else
							{
								int ll=R,rr=n;
								while(ll<rr)
								{
									int mid=(ll+rr)>>1;
									if(x[mid]-y<=r) ll=mid+1;
									else rr=mid-1;
								}
								if(x[ll]-y>r) ll--;
								if(ll<R) {cout<<b<<' '; havedone=1; break;}
								else {cout<<b+sum[ll]-sum[R-1]<<' '; havedone=1; break;}
							}
						}
						else
						{
							if(R==0) {cout<<b<<' '; havedone=1; break;}
							else
							{
								int ll=1,rr=L;
								while(ll<rr)
								{
									int mid=(ll+rr)>>1;
									if(y-x[mid]<=r) ll=mid+1;
									else rr=mid-1;
								}
								if(y-x[ll]>r) ll++;
								if(ll>L) {cout<<b<<' '; havedone=1; break;}
								else {cout<<b+sum[L]-sum[ll-1]<<' '; havedone=1; break;}
							}
						}
					}
					if(dir==1)
					{
						if(R==n+1) {cout<<b<<' '; havedone=1; break;}
						if(x[R]-y<=r)
						{
							r-=x[R]-y;
							y=x[R];
							if(a[R]<=b)
							{
								b+=a[R];
								R++;
								turn=0;
							}
							else
							{
								dir=-1;
								turn++;
							}
						}
						else {cout<<b<<' '; havedone=1; break;}
					}
					else
					{
						if(L==0) {cout<<b<<' '; havedone=1; break;}
						if(y-x[L]<=r)
						{
							r-=y-x[L];
							y=x[L];
							if(a[L]<=b)
							{
								b+=a[L];
								L--;
								turn=0;
							}
							else
							{
								dir=1;
								turn++;
							}
						}
						else {cout<<b<<' '; havedone=1; break;}
					}
				}
				if(havedone==1) continue;
				cout<<b<<' ';
			}
			
			
			
			else if(c==15||c==16||c==17)//subtask C
			{
				r-=x[1]-y;
				int L=1,R=n;
				while(L<R)
				{
					int mid=(L+R)>>1;
					if(x[mid]-x[1]<=r) L=mid+1;
					else R=mid;
				}
				if(x[R]-x[1]>r) R--;
				if(R<1) {cout<<b<<' '; continue;}
				L=1;
				
				while(L<R)
				{
					int mid=(L+R)>>1;
					if(b>=f[mid]) L=mid+1;
					else R=mid;
				}
				if(b<f[R]) R--;
				if(R<1) {cout<<b<<' '; continue;}
				cout<<b+sum[R]<<' ';
			}
			
			else//others
			{
				int havedone=0;
				int L=0,R=n+1;
				for(int i=1;i<=n;i++) if(x[i]>y) {R=i; break;}
				for(int i=n;i>=1;i--) if(x[i]<y) {L=i; break;}
				int turn=0;
				int dir=1;
				while(1)
				{
					if(turn==2) {cout<<b<<' '; havedone=1; break;}
					if(dir==1)
					{
						if(R==n+1) {cout<<b<<' '; havedone=1; break;}
						if(x[R]-y<=r)
						{
							r-=x[R]-y;
							y=x[R];
							if(a[R]<=b)
							{
								b+=a[R];
								R++;
								turn=0;
							}
							else
							{
								dir=-1;
								turn++;
							}
						}
						else {cout<<b<<' '; havedone=1; break;}
					}
					else
					{
						if(L==0) {cout<<b<<' '; havedone=1; break;}
						if(y-x[L]<=r)
						{
							r-=y-x[L];
							y=x[L];
							if(a[L]<=b)
							{
								b+=a[L];
								L--;
								turn=0;
							}
							else
							{
								dir=1;
								turn++;
							}
						}
						else {cout<<b<<' '; havedone=1; break;}
					}
				}
				if(havedone==1) continue;
				cout<<b<<' ';
			}
			
		}
		cout<<'\n';
	}
	return 0;
}
