#include<bits/stdc++.h>
using namespace std;
#define int long long
int taskid,t;
int a,b;
int gcd(int a,int b)
{
	return b==0?a:gcd(b,a%b);
}
const int N=1e6+15;
void solve()
{
	cin>>a>>b;
	if(a>b)
	{
		swap(a,b);
	}
	if(a==b)
	{
		cout<<a<<endl;
		return;
	}
//	for(int i=0;i<=N;i++)
//	{
////		cout<<b+i<<" "<<a+i<<" "<<(b+i)%(a+i)<<endl;
//		if((b+i)%(a+i)==0)
//		{
//			cout<<b+i<<endl;
//			return;	
//		}	
//	}
	int k=b-a;
	vector<int> v;
	for(int i=1;i*i<=k;i++)
	{
		if(i*i!=k)
		{
			if(k%i==0)
			{
				v.push_back(i);
				v.push_back(k/i);
			}
		}
		else
		{
			v.push_back(i);
		}
	}
	sort(v.begin(),v.end());
	int ans;
	if(a<=k && k<b)
	{
		ans=lower_bound(v.begin(),v.end(),a)-v.begin();
		cout<<(v[ans])*(b+v[ans]-a)/gcd(v[ans],b+v[ans]-a)<<endl;	
	}
	else
	{
		ans=(b+k-1)/k;
		cout<<k*(ans*(ans-1)/gcd(ans,ans-1))<<endl;
	} 
//	cout<<k*ans<<endl;
//	cout<<ans<<endl;
//	cout<<a*b/gcd(a,b)<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	cin>>taskid>>t;
	for(int i=1;i<=t;i++)
	{
		solve();
	}
	return 0;
}