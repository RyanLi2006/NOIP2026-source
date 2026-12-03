#include<bits/stdc++.h>
using namespace std;
long long t,n,a,b,ans,v;
int c;
long long f(long long aa,long long bb)
{
	if(aa>bb)
	{
		swap(aa,bb);
	}
	for(int i=1;i*i<=bb;i++)
	{
		if(bb%i==0&&(aa==i||aa==bb/i))
		{
			return bb;
		}
	}
	v=1;
	return aa*bb;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		v=0;
		ans=f(a,b);
		if(v==1)
		{
			if((max(a,b)-min(a,b))>min(a,b))
			{
				ans=(max(a,b)-min(a,b))*2;
				n=max(a,b)-min(a,b)-min(a,b);
				for(long long i=1;i<=n;i++)
				{
					a++,b++;
					if(f(a,b)<ans)
					{
						ans=f(a,b);
						break;
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}