#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,q;
struct mon
{
	int a,x;	
}mons[500005];
int hash[500005];


long long start(int &b,int y,int &r)
{
	int a=1;
	while(r--)
	{
		y+=a;
		int idex=lower_bound(hash+1,hash+n+1,y)-hash;
		if(hash[idex]==y)
		{
			if(b>mons[idex].a)
			{
				b+=mons[idex].a;
			}
			else
			{
				a=-a;
			}
		}
	}
	return b;
}

int main()
{
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>mons[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>mons[i].x;
			hash[i]=mons[i].x;
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			cout<<start(b,y,r)<<" ";		
		}
		cout<<"\n";
		
	}
	 
}