#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,maxx,minn,modk,ans1,a1,b1;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		maxx=max(a,b);
		minn=min(a,b);
		modk=maxx%minn;
		if(maxx-minn==1||maxx-minn<=10000)
		{
			a1=maxx+1;
			b1=minn+1;
			if(a1%b1==0)
			{
				ans1=a1;
				cout<<min(ans1,maxx*minn)<<endl;
				continue;	
			}
			else cout<<maxx*minn<<endl;
			continue;
		}
		if(modk==0)
		{
			cout<<maxx<<endl;
			continue;
		}
		if(modk!=0)
		{
			while(modk!=0)
			{
				maxx++,minn++;
				modk=maxx%minn;
			}	
			cout<<maxx<<endl;
			continue;
		}
	}
	return 0;
}
