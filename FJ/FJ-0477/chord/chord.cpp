#include <iostream>
#include <cmath>
using namespace std;

#define int long long
int arr[200005],idx;
int calc(int a,int b)
{
	if(a<b)
	{
		swap(a,b);
	}
	int d=a-b,ans=d? 8e18:a;
	idx=0;
	for(int i=1;i*i<=d;i++)
	{
		if(d%i)
		{
			continue;
		}
		idx++;
		arr[idx]=i;
		idx++;
		arr[idx]=d/i;
	}
	for(int i=1;i<=idx;i++)
	{
		int now=ceil(b*1.0/arr[i])*arr[i];
		int ad=now-b;
		ans=min(ans,(a+ad)*(b+ad)/arr[i]);
	}
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		cout<<calc(a,b)<<'\n';
	}
	return 0;
}
