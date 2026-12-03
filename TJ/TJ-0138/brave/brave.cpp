#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200000],aa[200000],x[200000],xx[200000];//魔物的攻击力和魔物坐标
long long b,y,r;//勇者的攻击力，勇者的坐标，挑战时间 
bool f=0;//0表示正方向，1表示反方向 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<n;i++) cin>>x[i];
		while(q--)
		{
			for(int i=0,j=x[0];j<=x[n-1];j++) 
			{
				if(x[j]!=0) i++,aa[j]=a[i];
				else aa[j]=0;
			}
			for(int i=0;i<n;i++) xx[i]=x[i];
			for(int i=0;i<q;i++) cin>>b>>y>>r;
			for(int i=0,j=x[0];j<=x[n-1];j++) 
			{
				cout<<aa[j]<<" ";
			}
			/*while(r--)
			{
				if(xx[])
			}*/
		}
	}
	return 0;
 } 
