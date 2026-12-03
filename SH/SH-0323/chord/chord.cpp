#include<bits/stdc++.h>
using namespace std;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;long long a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
		}
		else
		{
			if(a-b==1||b-a==1)
			{
				cout<<a*b<<'\n';
			}
			else
			{
				if(a<b)
				{
					int c=b;
					b=a;
					a=c;
				}
				if(a%b==0)
				{
					cout<<a<<'\n';
				}
				else
				{
					if((2*a-2*b)>a)
					{
						cout<<2*a-2*b<<'\n';
					} 
					else
					{
						cout<<a*b;
					}
				}
			}
		}
	}
	return 0;
} 
