//#include<bits/stdc++.h>//999990000 1000000000
//#define int long long
//using namespace std;
//int c,t;
//signed main()
//{
//	freopen("chord6.in","r",stdin);
//	freopen("chord.out","w",stdout);
//    cin>>c>>t;
//    while(t--)
//    {
//    	int a,b;
//		cin>>a>>b;
//		if(b>a)
//		swap(a,b);
//		int x=a-b;
//		int yin=__gcd(a,b);
//		if(yin==b)
//		{
//			cout<<a<<endl;
//			continue;
//		} 
////		if(2*x<a||x<b)
////		{
////			cout<<a*b/yin<<endl;
////			continue;
////		}
//		int sum=1;
//		int k=2;
//		int x=a-b;
//		int ans=2*x;
//		while(x>b&&x+x*sum>a)
//		{
//			if(x/k<b)
//			break;
//			if((x/k)+(x/k)*(sum+k)<a)
//			break;
//			if(x%k==0)
//			{
//				x/=k;
//				sum+=k;
//				ans=min(ans,x*sum);
//				continue;
//			}
//			else
//			{
//				k++;
//			}
//		}
//		cout<<ans<<endl;
//	}
//	return 0;
//}
#include<bits/stdc++.h>//999990000 1000000000
#define int long long
using namespace std;
int c,t;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
    	int a,b;
		cin>>a>>b;
		if(b>a)
		{
		swap(a,b);	
		}	
		if(a-b==1)
		{
			cout<<a*b/__gcd(a,b)<<endl;
			continue;
		}
		else if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		else if(a-b<=10000)
		{
		    int ans=1e18;
		    int k;
			for(int i=0;i<=a-b;i++)
		    {
			    ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		    }
		    cout<<ans<<endl;
		    continue;
		}else
		{
					int sum=1;
		int k=2;
		int x=a-b;
		int ans=2*x;
		while(x>b&&x+x*sum>a)
		{
			if(x/k<b)
			break;
			if((x/k)+(x/k)*(sum+k)<a)
			break;
			if(x%k==0)
			{
				x/=k;
				sum+=k;
				ans=min(ans,x*sum);
				continue;
			}
			else
			{
				k++;
			}
		}
		cout<<ans<<endl;
		}
		
	}
	return 0;
}
