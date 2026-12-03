#include<bits/stdc++.h>
using namespace std;
#define int long long 
int C,T;
const int INF=LLONG_MAX;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	for(int TT=1;TT<=T;TT++)
	{
		int a,b,x,y,d;
		cin>>a>>b;
		x=min(a,b);
		y=max(a,b);
		d=y-x;
		int flag=0,tmp=INF,ans;
		for(int i=1;i<=sqrt(d);i++)
		{
			if(d%i==0)
			{
				int tmp1=i,tmp2=d/i;
				//cout<<tmp1<<" "<<tmp2<<'\n';
				if(tmp1>=x)
					if(tmp1<tmp)
					{
						tmp=tmp1;
						flag=1;
					}
				if(tmp2>=x)
					if(tmp2<tmp)
					{
						tmp=tmp2;
						flag=1;
					}
			}
		}
		if(flag==1)
		{
			ans=tmp+d;
		}
		else
		{
			if(y%x==0)
				ans=y;
			else if(x%d==0)
				ans=x*(x+d);
			else
			{
				tmp=x/d;
				ans=(tmp+1)*(tmp+2)*d;
			}	
		}
		cout<<ans<<'\n';
	}	
	
	return 0;
}
//837199916280
//8999999100
//10999998900
