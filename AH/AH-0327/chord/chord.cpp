#include<bits/stdc++.h>
#define int long long 
using namespace std;
signed main()
{
	std::ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int ID,T;
	cin>>ID>>T;
	while(T--)
	{
		int a,b,c;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		c=b-a;
		if(c==0)
		{
			cout<<a<<endl;
		}
		else
		{
			if(c>a)
			{
				int op=0;
				for(int i=c/a;i>=1;i--)
				{
					if(c%i==0)
					{
						op=1;
						cout<<c/i*(i+1)<<endl;
						break;
					}
				}
				if(op==0)
				{
					int a1=(a+c-1)/c,b1=(b+c-1)/c;
					cout<<a1*b1*c<<endl;
				}
			}
			else
			{
				int a1=(a+c-1)/c,b1=(b+c-1)/c;
				cout<<a1*b1*c<<endl;
			} 
		}
	}
	return 0;
}
