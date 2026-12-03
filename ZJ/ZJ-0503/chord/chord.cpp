#include<bits/stdc++.h>
#define ethily long long
using namespace std;
long long c,t;
ethily x,y,minn;
ethily g;
ethily gcd(ethily a,ethily b)
{
	if(a%b==0) return b;
	else return gcd(b,a%b);
}
ethily mis(ethily a,ethily b)
{
	return a/gcd(a,b)*b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ethily i=1;i<=t;i++)
	{
		cin>>x>>y;
		if(x<y) swap(x,y);
		minn=mis(x,y);
		if(abs(x-y)==1) cout<<x*y<<endl;
		else if(x==y) cout<<x<<endl;
		else if(y==1) cout<<x<<endl;
		else
		{
			ethily temp=minn-x;
			for(ethily j=1;j<=temp;j++)
			{
				if(mis(x+j,y+j)<minn)
				{
					temp=mis(x+j,y+j)-x;
					minn=temp+x;
				}
			}
			cout<<minn<<endl;
		}
	}
	return 0;
}