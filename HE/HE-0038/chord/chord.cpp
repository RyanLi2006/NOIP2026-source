#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,a,b,c;
int ys[300005],cnt;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cnt=0;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int ch=abs(a-b);
		for (int i=1;i*i<=ch;i++)
		{
			if(ch%i==0)
			{
				ys[++cnt]=i;
			}
		}
		for (int i=1;i<=cnt;i++)
		{
			ys[i+cnt]=ch/ys[cnt-i+1];
		}
		if(ch==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(ch>b)
		{
			if(ch%b==0)
			{
				cout<<a<<"\n";
				continue;
			}
			int x=lower_bound(ys+1,ys+2*cnt,b)-ys;
			cout<<a+ys[x]-b<<"\n";
		}
		else
		{
			if(b%ch==0)
			{
				cout<<(b+ch)*b/ch<<"\n";
			}
			else
			{
				cout<<(a+(ch-b%ch))*(b/ch+1)<<"\n";
			}
		}
	}
	return 0;
}
