#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,fang,zuo=1,you=1;
long long a[2][600000],gong,wei,shi;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(;t>0;t--)
	{	
		cin>>n>>q;
		for(int i=0;i<n;i++)
		{
			cin>>a[0][i];
		}
			for(int i=0;i<n;i++)
		{
			cin>>a[1][i];
		}
		for(;q>0;q--)
		{
			zuo=1;
			you=1;
			int b[n]={0};
			fang=1;
			cin>>gong>>wei>>shi;
			for(int i=0;shi>0;i=i+fang)
			{	
				if(i>=n or i<0)	
				break;
				if(zuo==0 and you==0) 
				break;
				if(b[i]==1)	
				continue;
				if((a[1][i]-wei)*fang>0)
				{
						if(abs(a[1][i]-wei)<=shi)
						{
							if(gong>=a[0][i])
							{
								zuo=1;
								you=1;
								gong=gong+a[0][i];
								shi=shi-(abs(a[1][i]-wei));
								wei=a[1][i];
								b[i]=1;
						}
							else 
							{
								if(fang==1)
									you=0;
								if(fang==-1)
									zuo=0;
								fang=fang*(-1);
								shi=shi-(abs(a[1][i]-wei));
								wei=a[1][i];
							}
					}	
					else
					break;
				}
			}
			cout<<gong<<' ';
			}
			cout<<endl;
	}
	return 0;
 } 
