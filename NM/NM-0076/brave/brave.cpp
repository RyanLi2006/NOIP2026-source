#include<bits/stdc++.h>
using namespace std;
int c,t;
int masx[600050],attx[600050];
int n,q,b,y,r;
int a[600050],x[600050],j[600050];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	for(int i=1;i<=t;i++)
	{
		//进来，然后先判断当前位置有没有怪，没有k++
		//有怪，判断攻击，大于修改基础攻击，位置++，当前位置怪物攻击改成0 
		//小于不改，方前进向变成-1 
		cin>>n,q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];//怪物攻击 
			cin>>x[i];//怪物坐标 
			
		}
		
		
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>r;//攻击，坐标，时间
			if(x[1]<0)
			{
				for(int j=1;j<=n;j++)
				{
					int ls=abs(x[1])+x[j]+1;
					masx[ls]=x[j];	//怪物位置修正 
					attx[ls]=a[j];
				} 
		 	} 
		 	else
		 	{
		 		for(int j=1;j<=n;j++)
				{
					int ls=x[j];
					masx[ls]=x[j];	//怪物位置修正 
					attx[ls]=a[j];//攻击修正 
				} 
		 	} 
			if(y>x[n] || y<x[1])
			{
				cout<<b<<" ";
			}
			int stepv=1;//前进方向 
			int nowp=y;//当前位置 
			for(int k=1;k<=r;k++)
			{
				if(attx[y+stepv]!=0)
				{
					if(b>=attx[y+stepv])
					{
						b+=attx[y+stepv];
						attx[y+stepv]=0;
						nowp++;
					}
					if(b<attx[y+stepv])
					{
						stepv*=-1;
					}
					
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
