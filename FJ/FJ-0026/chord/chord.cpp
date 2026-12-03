#include<bits/stdc++.h>
using namespace std;
long long id,a,b,c,d,e,f;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>a;
	for(int i=1;i<=a;i++)
	{
		cin>>b>>c;
		if(b==c)
		{
			cout<<b<<'\n';
			continue;
		}
		if(b>c)swap(b,c);
		if(b<c-b)
		{
			e=sqrt(c-b);f=-1;
			for(int j=b;j<=e;j++)
			{
				if((c-b)%j==0)
				{
					f=j-b;
					break;
				}
			}
			if(f<0)
			{
				for(int j=e;j;j--)
				{
					if((c-b)%j==0&&(c-b)/j>=b)
					{
						f=(c-b)/j-b;
						break;
					}
				}
			}
			b+=f;c+=f;
		}
		else
		{
			e=b%(c-b);
			if(e)e=c-b-e;
			b+=e;c+=e;
		}
		cout<<b/__gcd(b,c)*c<<'\n';
	}
	return 0;
}
