#include<bits/stdc++.h>
using namespace std;
long long a[10001][2];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for(int i=0;i<m;i++)
	{
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]==1||a[i][1]==1||a[i][0]==a[i][1])
		{
			int u=max(a[i][0],a[i][1]);
			cout<<u<<endl;
		}else if(a[i][0]-a[i][1]==1||a[i][1]-a[i][0]==1)
		{
			cout<<a[i][0]*a[i][1];
		}else
		{
			int j=0;
			int q=a[i][0];
			int e=a[i][1];
			//cout<<q<<" "<<e;
			while(1)
			{
				a[i][0]+=j;
				a[i][1]+=j;
				int u=max(a[i][0],a[i][1]);
				if(a[i][0]%a[i][1]==0||a[i][1]%a[i][0]==0)
				{
					cout<<u<<endl;
					break;
				}else if(u>=q*e)
				{
					cout<<q*e<<endl;
					break;
				}
				j++;
				a[i][0]=q;
				a[i][1]=e;
			}
		}
	}
	return 0;
}
