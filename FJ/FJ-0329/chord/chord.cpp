#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;long long a,b,s,ans,x,y;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b,ans=a*b,s=1;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a<b)
			swap(a,b);
		while(a-b>1)
		{
			x=a-b,y=a/b;
			if(y>1&&x%(y-1)==0&&x>y-1)
				x=x/(y-1);
			s=s*x,a=ceil(a*1.0/x),b=ceil(b*1.0/x),ans=min(ans,a*b*s);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
