#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int a,b;
	while(t--)
	{
		cin>>a>>b;
		if(b>a)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int cha=a-b;
		int bl=(b/(a-b));
		bl+=((b%cha)!=0);
		if(bl>=2)
		{
			a+=(cha*bl)-b;
			b=cha*bl; 
			cout<<(a*b)/(__gcd(a,b))<<'\n';
		}
		else
		{
			int minn=INT_MAX;
			for(int x=cha;x>=(cha-b);x--)
			{
				minn=min(minn,(((a+x)*(b+x))/(__gcd((a+x),(b+x)))));
			}
			for(int x=0;x<=b;x++)
			{
				minn=min(minn,(((a+x)*(b+x))/(__gcd((a+x),(b+x)))));
			}
			cout<<minn<<'\n';
		}
//		cout<<cha<<' '<<bl<<' '<<a<<' '<<b<<endl;
	}
	return 0;
}
