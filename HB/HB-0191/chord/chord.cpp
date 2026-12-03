#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,t;
	cin>>c>>t;
	long long a,b;
	while(cin>>a>>b)
	{
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		else if(a<b)
		{
			long long m=a;
			a=b;
			b=m;
		}
		if(a<b*2)
		{
			long long cut=a-b;
			for(long long i=cut;i>0;i--)
			{
				if(a%i==0&&b%i==0)
				{
					cout<<a/i*b<<endl;
					break;
				}
			}
		}
		else
		{
			while(a>=b)
			{
				long long time=a/b;
				if(a==b*time)
				{
					cout<<a<<endl;
					break;
				}
				else
				{
					a++;
					b++;
				}
			}
		}
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
