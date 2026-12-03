#include<bits/stdc++.h>
using namespace std;
const int N=2e7+16;
long long n,m,c,t,at,time1,place,st,book[N],mo[N],edge1,edge2,last,h[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
		edge1=0-INT_MAX;
		edge2=INT_MAX;
		cin>>n>>m;
		for(int j=1;j<=n;j++)cin>>mo[j];
		for(int j=1;j<=n;j++)
		{
			cin>>h[j];
			book[h[j]]=mo[j];
			edge1=max(edge1,h[j]);
			edge2=min(edge2,h[j]);
		}
		for(int i=1;i<=m;i++)
		{
			st=0;
			last=0;
			cin>>at>>place>>time1;	
			for(int j=edge2;j<=edge1;j++)book[j]=0;
			for(int j=1;j<=n;j++)book[h[j]]=mo[j];
			while(time1--)
			{
				if(st==0)place++;
				if(st==1)place--;
				if(place>edge1||place<edge2)break;
				if(book[place]>0)
				{
					if(book[place]<=at)
					{
						at+=book[place];
						book[place]=0
						last=0;
					}
					else 
					{
						if(st==0)st=1;
						else st=0;
						if(last==1)break;
						last=1;
					}
					
				}
			}
			cout<<at<<endl;
		}
		for(int j=edge2;j<=edge1;j++)book[j]=0;
		cout<<endl;
	}
    return 0;
}
