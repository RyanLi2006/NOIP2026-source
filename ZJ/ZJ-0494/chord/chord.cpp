#include<bits/stdc++.h>
#define int long long
using namespace std;	
long long a,b,t,c;
vector<long long> v;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		v.clear();
		cin>>a>>b;
//		if(__gcd(a,b)==1)
//		{
//			cout<<max(a,b)<<"\n";
//			continue;
//		}
		long long g=0;
		for(int i=1;i<=sqrt(min(a,b));i++)
		{
			if(a%i==0&&b%i==0)
				g=max(i,g);
			if(b%(a/i)==0&&a%i==0)
				g=max(a/i,g);
			if(a%(b/i)==0&&b%i==0)
				g=max(b/i,g);
		}
		if(max(a,b)%min(a,b)==0)
		{
			cout<<max(b,a)<<"\n";
			continue;
		}
		if(min(a,b)*2>max(a,b))
		{
			cout<<min(((min(a,b)/(max(a,b)-min(a,b)))+1)*(max(a,b)-min(a,b))*(((min(a,b)/(max(a,b)-min(a,b)))+1)*(max(a,b)-min(a,b))+max(a,b)-min(a,b))/(max(a,b)-min(a,b)),a*b/g)<<"\n";
			continue;
		}
		if(a>b)
			swap(a,b);
		long long t=b-a;

		for(long long i=1;i<=sqrt(t);i++)
		{
			if(t%i!=0)
				continue;
			if(t/i>a)
				v.push_back(i);
			if(i>a)
					v.push_back(t/i);
		}
//		for(auto i:v)
//		{
//			cout<<i<<" ";
//		}
	//	cout<<"\n";
		long long ans=2e18;
		for(auto i:v)
		{
			long long lenth=t/i;
			ans=min(ans,t+lenth);
		}
		cout<<ans<<"\n";
//		cout<<(long long)((b+(t-(a%t)))*(a+(t-(a%t)))/__gcd((b+(t-(a%t))),(a+(t-(a%t)))))<<"\n";
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1 
1000 1
4 13
999 1000

0 4
3 8
8 3
4 11
63 1000000000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 4
1 2
2 1
46341 46342
1000000000 999999999
*/