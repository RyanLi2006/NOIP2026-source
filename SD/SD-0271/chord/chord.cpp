#include<bits/stdc++.h>
using namespace std;
/*
选择一个x
让两个音符同时响起的间隔尽可能短
可以遇见的，让lcm((a+x),(b+x))尽量小
第一次出现被另一方整除的时候，一定是最优答案
整除的时候推论到b+x=qa+qx 
打表发现一定是第一个被整除的位置。 
并且要求这个位置不能超过a*b
仅仅是有公因数是不够的。因为公因数最多到根号min(l,r)
每次扩大x相当于l+r+1 
*/ 
/*
0 4
1 1
1000 1
4 13
999 1000
*/
#define int long long
#define INF (int)1e18
int n,m,c,T,q;
int a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(max(a,b)<=10000) 
		{
			int ans=INF;
			int aa=-1,ab=-1;
			for(int x=0;x<=max(a,b)*2;x++)
			{
				int num=(a+x)*(b+x)/__gcd((a+x),(b+x));
				if(num<ans)
				{
					ans=num;
					aa=a+x;
					ab=b+x;
				}
				if(max((a+x),(b+x))%min((a+x),(b+x))==0)
					break;
			} 
			cout<<ans<<"\n";
			continue;
		}
		else if(abs(a-b)==1) cout<<a*b<<"\n";
		else if(abs(a-b)<=(int)1e4)
		{
			int ans=INF;
			int aa=-1,ab=-1;
			for(int x=0;x<=abs(a-b);x++)
			{
				int num=(a+x)*(b+x)/__gcd((a+x),(b+x));
				if(num<ans)
				{
					ans=num;
					aa=a+x;
					ab=b+x;
				}
				if(max((a+x),(b+x))%min((a+x),(b+x))==0)
					break;
			} 
			cout<<ans<<"\n";
			continue;
		 } 
		else
		{
			int ans=INF;
			int aa=-1,ab=-1;
			for(int x=0;x<=sqrt(max(a,b)*2)+1;x++)
			{
				int num=(a+x)*(b+x)/__gcd((a+x),(b+x));
				if(num<ans)
				{
					ans=num;
					aa=a+x;
					ab=b+x;
				}
				if(max((a+x),(b+x))%min((a+x),(b+x))==0)
					break;
			} 
			cout<<ans<<"\n";
			continue;
		}
		 
//		cout<<'\n';
	}
	return 0;
 }

