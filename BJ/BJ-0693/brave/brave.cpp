#include <bits/stdc++.h>
using namespace std;

const int N=6e5+10;
long long x[N],a[N],dp[N],dp1[N],sum[N],x1[N];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		bool is_sub_b=true;
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=0;
			sum[i]=sum[i-1]+a[i];
			if(a[i]>30) is_sub_b=false;
		}
		for(long long i=1;i<=n;i++) cin>>x[i],x1[i]=0;
		for(long long i=n;i>=1;i--) x1[n-i+1]=-x[i];
		dp[1]=a[1];
		dp1[1]=dp[1];
		for(long long i=2;i<=n;i++) dp[i]=a[i]-sum[i-1],dp1[i]=max(dp[i],dp1[i-1]);
		while(q--)
		{
			long long b,y,t1;
			cin>>b>>y>>t1;
			long long r=lower_bound(x+1,x+n+1,y)-x;
			long long l=r-1;
			long long max_n=upper_bound(x+1,x+n+1,y+t1)-x-1;
			//cout<<max_n<<" ";
			if(x[r]<y){cout<<b<<" ";continue;}
			if(r==1){cout<<b+sum[upper_bound(dp1+1,dp1+max_n+1,b)-dp1-1]<<" ";continue;}
			bool vis=true;
			long long lst1=1e18+10,lst2=1e18+10;
			for(long long i=0;i<=t1;)
			{
				if((r>n&&vis==true)||(l<0&&vis==false)) break;
				if(vis)
				{
					i+=llabs(x[r]-y);
					if(i>t1) break;
					y=x[r];//cout<<"#";
					if(b>=a[r]) b+=a[r],r++;
					else
					{
						if(lst1==y||lst2==y) break;
						vis=false;
						
					}
					lst2=lst1;
					lst1=y;
				}
				else
				{
					i+=llabs(x[l]-y);
					if(i>t1) break;
					y=x[l];
					if(b>=a[l]) b+=a[l],l--;//,cout<<"#";
					else
					{
						if(lst1==y||lst2==y) break;
						vis=true;
					}
					lst2=lst1;
					lst1=y;
				}
				if((r>n&&vis==true)||(l<0&&vis==false)) break;
				//cout<<b<<" ";
			}
			//if(b==3284504142) cout<<cnt<<" ";
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
