#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c;
int calc(int i)
{
	return (a+i)*(b+i)/__gcd(a+i,b+i);
}
int work()
{
	cin>>a>>b;
	if(a==b) return a;
	if(a>b) swap(a,b);
	int d=b-a;
	if(c>=16&&c<=18)
	{
		int k=ceil(a/(d*1.0));
		return min(k*(k+1)*d,a*b);
	}
	int ans=a*b/__gcd(a,b);
	for(int i=1;i<=d;i++)
	{
//		cout<<(clock())<<" "<<(CLOCKS_PER_SEC*0.9/(t*1.0))<<endl;
//		if(clock()>=CLOCKS_PER_SEC*0.9/(T*1.0)) return ans;
		ans=min(ans,calc(i));
	}
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) cout<<work()<<"\n";
}