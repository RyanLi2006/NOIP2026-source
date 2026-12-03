#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
const int maxn=1e4,N=2e9;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;}
		int ma=max(a,b),mi=min(a,b);
		if(ma%mi==0){cout<<ma<<"\n";continue;}
		if(ma-mi==1){cout<<ma*mi<<"\n";continue;}
		int dif=ma-mi;
//		cout<<dif<<"\n";
//		if(dif<=maxn)
//		{
//			int ans=9e18;
//			for(int i=1;i<=dif;i++)
//			{
//				int w1=ma+i,w2=mi+i;
//				int res=w1/__gcd(w1,w2)*w2;
//				if(res<ans) ans=res;		
//			}
//			cout<<ans<<"\n";
//			continue;
//		}
		int ans=9e18;
//		for(int i=dif;i<=N;i+=dif)
//		{
//			if(i<ma) continue;
//			int now=i-ma;
//			int w=mi+now;
//			int res=i/__gcd(i,w)*w;
//			ans=min(ans,res);
//		}
		for(int i=1;i<=dif/i;i++)
		{
			if(dif%i==0)
			{
				int oth=dif/i;
				if(i>=mi)
				{
					int now=i-mi;
					int w=ma+now;
					int res=i/__gcd(i,w)*w;
					if(res<ans) ans=res;
				}
				if(oth>=mi&&oth!=i)
				{
					int now=oth-mi;
					int w=ma+now;
					int res=oth/__gcd(oth,w)*w;
					if(res<ans) ans=res;
				}				
			}
		}
		for(int i=1;i<=dif/i;i++)
		{
			if(dif%i==0)
			{
				int oth=dif/i;
				int cnt;
				if(mi%i==0) cnt=mi/i;
				else cnt=mi/i+1;
				int w=cnt*i;
				int now=w-mi;
				int w1=ma+now;
				int res=w1/__gcd(dif,w)*w;
				ans=min(ans,res);
				if(oth!=i)
				{
					int cnt;
					if(mi%oth==0) cnt=mi/oth;
					else cnt=mi/oth+1;
					int w=cnt*oth;
					int now=w-mi;
					int w1=ma+now;
					int res=w1/__gcd(dif,w)*w;
					ans=min(ans,res);					
				}		
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
//0 4
//1 1
//1000 1
//4 13
//999 1000
//0 1
//900000001 999999991
//0 1
//1000000000 999990000
//3 8
//8 3
//4 11
