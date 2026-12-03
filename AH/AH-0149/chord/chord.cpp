#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long check(long long x,long long nl)
{
	long long l=1,mid,r=1000000,bst=-1;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(mid*x>=nl)
		{
			bst=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return bst;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a>1000||b>1000)
		{
			long long cnt=a-b;
			if(cnt==1)
			{
				cout<<a*b<<'\n';
			}
			else if(cnt<=10000)
			{
				if(a%b==0) cout<<a<<'\n';
				else
				{
					long long num=__gcd(a,b);
					long long ans=a/num*b;
					long long o;
					for(long long i=1;i<=10000;i++)
					{
						o=__gcd(a+i,b+i);
						o=(a+i)/o*(b+i);
						if(o<ans)
						{
							ans=o;
						}
					}
					cout<<ans<<"\n";
				}				
			}
			else
			{
				long long num=__gcd(a,b);
				long long ans=a/num*b;
				long long o;
				for(long long i=1;i<=10000;i++)
				{
					o=__gcd(a+i,b+i);
					o=(a+i)/o*(b+i);
					if(o<ans)
					{
						ans=o;
					}
				}
				long long l=check(cnt,a);	
				if((l-1)*cnt<b) l++;
				long long ans2=l*(l-1)*cnt;
				if(ans2<ans) cout<<ans2<<"\n";
				else cout<<ans<<"\n";
			}
		}
		else
		{
			if(a%b==0) cout<<a<<'\n';
			else
			{
				long long num=__gcd(a,b);
				long long ans=a/num*b;
				long long o;
				for(long long i=1;i<=10000;i++)
				{
					o=__gcd(a+i,b+i);
					o=(a+i)/o*(b+i);
					if(o<ans)
					{
						ans=o;
					}
				}
				cout<<ans<<"\n";
			}
		}
	}
	return 0;
}
