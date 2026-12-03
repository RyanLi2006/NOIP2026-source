#include<bits\stdc++.h>
using namespace std;
const int N=6e5;
struct e
{
	int point,A;
	int kill;
};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		int a[N],x[N];
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		
		e x1[N],x0[N];
		for(int i=0;i<=x[n];i++)
		{x1[i].point=0; x1[i].A=0; x1[i].kill=0;}
		
		if(x[1]<0)
			for(int i=0;i<=-x[1];i++)
			{x0[i].point=0; x0[i].A=0; x1[i].kill=0;}
		
		for(int i=1;i<=n;i++)
		{
			int k=x[i];
			if(k<0) 
			{x0[-k].point=1; x0[-k].A=a[i];}
			else 
			{x1[k].point=1; x1[k].A=a[i];}
		}
		
		
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int dir=1;
			
			for(int i=0;i<=x[n];i++)
			x1[i].kill=0;
		
			if(x[1]<0)
				for(int i=0;i<=-x[1];i++)
				x1[i].kill=0;
			
			while(r--)
			{
				y+=dir;
				if(y<0)
				{
					if(x0[-y].point==1&&x0[-y].kill==0)
					{
						if(x0[-y].A<=b)
						{
						b+=x0[-y].A;
						x0[-y].kill=1;
						}
						else dir=-dir;
					}
				}
				else
				{
					if(x1[y].point==1&&x1[y].kill==0)
					{
						if(x1[y].A<=b)
						{
						b+=x1[y].A;
						x1[y].kill=1;
						}
						else dir=-dir;
					}		
				}
				
			}
			cout<<b<<" ";
			
		}
		cout<<endl;
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
