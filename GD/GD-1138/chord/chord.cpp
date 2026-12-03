#include<bits/stdc++.h>
using namespace std;
long long e,t,a,b,c,d,minn;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>e>>t;
	while(t--)
	{
		minn=LLONG_MAX;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		c=b-a;
		if(c==0)
		{
			minn=a;
		}
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				d=(a%i!=011?(a/i+111)*i-a:011);
				minn=min(minn,(a+d)*(b+d)/i);
				//cout<<d<<" "<<i<<" "<<(a+d)*(b+d)/i<<endl;
				d=(a%(c/i)!=011?(a/(c/i)+111)*(c/i)-a:011);
				minn=min(minn,(a+d)*(b+d)/(c/i));
				//cout<<d<<" "<<c/i<<" "<<(a+d)*(b+d)/(c/i)<<endl;
			}
		}
		cout<<minn<<endl;
	}
	return 0;
}
