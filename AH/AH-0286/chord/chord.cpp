#include<bits/stdc++.h>
using namespace std;
int c,n;
long long x,y,t,k,l;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i,j;
	cin>>c>>n;
	for(i=1;i<=n;i++)
	{
		cin>>x>>y;
		t=max(x,y);
		l=t;
		k=0;
		if(abs(x-y)==1)
		{
			cout<<x*y<<endl;
			continue;
		}
		if(t%x==0&&t%y==0)
		{
			cout<<t<<endl;
			continue;
		}
		while(k==0)
		{
			for(j=1;j<=t-l;j++)
			{
				if(t%(x+j)==0&&t%(y+j)==0)
				{
					k=1;
					break;
				}
			}
			t++;
		}
		cout<<t-1<<endl;
	}
	return 0;
}
