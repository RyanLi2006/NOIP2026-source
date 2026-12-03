#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t,n,q,i,b,j,p,r,max2,t4,min2,max1,min1,t1,t2,t3;
	cin>>c>>t;
	while(t--)
	{
		min1=1000000000;
		cin>>n>>q;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		
		while(q--)
		{
			scanf("%d%d%d",&b,&p,&r);
			if(x[n]<p)
			{
				cout<<b<<" ";
				continue;
			}
			
			/*if(b<min1)
			{
				cout<<b<<" ";
				continue;
			}*/
			long long shi=0;
			t2=0;
			t3=0;
			if(p<x[1])
			{
				for(i=1;i<=n;i++)
				{
					if(b>=a[i])
					{
						if(shi+x[i]-p>r)
						{
							break;
						}
						b=b+a[i];
						shi=shi+x[i]-p;
						p=x[i];
					}
					else 
					{
						break;
					}
				}
				cout<<b<<" ";
				continue;
			}
			
			
			
			
			/*for(i=1;i<=n-1;i++)
			cout<<"222222    "<<x[i]<<endl;
			*/
			//一般情况 
			for(i=1;i<=n-1;i++)
			{
				if(p>x[i]&&p<x[i+1])
				{
					t1=i;
					break;
				}
			}
			//cout<<"11111   "<<x[t1]<<endl;
			/*
			if(b<x[t1]&&b<x[t1+1])
			{
				cout<<b<<" ";
				continue;
			}*/ 
			for(i=t1+1,j=t1;i<=n&&j>=1;)
			{
				if(t3==0)
				{
					//正方向 
					if(b>=a[i])
				    {
				    	if(shi+x[i]-p>r)
				    	{
				    		cout<<b<<" ";
				    		t2=1;
				    		break;
				    	}
				    	b=b+a[i];
				    	p=x[i];
				    	shi=shi+x[i]-p;
				    	i++;
				    }
				    else
				    {
				    	if(shi+p-x[j]>r)
				    	{
				    		cout<<b<<"  ";
				    		t2=1;
				    		break;
						}
						shi=shi+p-x[j];
						p=x[j];
					    t3=1;
					    //x[j] 
				    }
				}
				
				
				
				
				
				
				
				else
				{
					//负方向 
					if(b>=a[j])
				    {
				    	if(shi+p-x[j]>r)
				    	{
				    		cout<<b<<" ";
				    		t2=1;
				    		break;
				    	}
				    	b=b+a[j];
				    	p=x[j];
				    	shi=shi+p-x[j];
				    	j--;
				    }
				    else
				    {
				    	if(shi+x[i]-p>r)
				    	{
				    		cout<<b<<" ";
				    		t2=1;
				    		break;
						}
						shi=shi+x[i]-p;
						p=x[i];
					    t3=0;
				    }
				}
			}
			if(t2==1)
			    continue;
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
