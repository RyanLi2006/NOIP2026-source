#include<bits/stdc++.h>
using namespace std;
int a[500100],x[500100];
//int b[500100],y[500100],r[500100];
int fid(int pos,int n)//find the position右边第一个大于等于的下标 
{
	int l=1,r=n;int mid;
	while(l<r)
	{
		mid=(l+r)/2;
		if(x[mid]<pos)
		{
			l=mid+1;
		}
		else{
			r=mid;
		}
	}
	return l; 
}
int main()
{
	freopen("brave1.in","r",stdin);
	int c,T;
	cin>>T;
	while(T--)
	{//归零 
		int n,q;
		cin>>n>>q;//q为次数 
		for(int i=1;i<=n;i++){
			cin>>a[i];}
		for(int i=1;i<=n;i++){
			cin>>x[i];} 
		for(int j=1;j<=q;j++)
		{
			int b,y,r;
			cin>>b>>y>>r;//可改变量 
			int pos=y,dir=1,p;
			while(r>=0)
			{
				p=fid(pos,n);
				if(pos==1)
				{
					if(x[p]-pos<=r)//reach
					{
						if(b>=x[p])//win
						{
							b+=a[p];
						}
						else	//lose
						{
							pos=-1;
						}
					}
				}
				if(pos==-1)
				{
					if(pos-x[p-1]<=r)//reach
					{
						if(b>=x[p-1])//win
						{
							b+=a[p-1];
						}
						else	//lose
						{
							pos=1;
						}
					}
				cout<<b<<endl;
				}

			}
		}
	}
} 
