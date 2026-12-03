#include<iostream>
#include<cstdio>
using namespace std;
int a[31],b[31],c[31],d[31],e[31];	
int t1=0,t2=0,t3=0;
void f(int x,int y)
{
	t1=0,t2=0;
	while(x>0)
	{	
		t1++;
		a[t1]=x%10;
		x=x/10;
	}
	while(y>0)
	{	
		t2++;
		b[t2]=y%10;
		y=y/10;
	}
	for(int i=1;i<=t1;i++)
		for(int j=1;j<=t2;j++)
			c[i+j-1]=a[i]*b[j]+c[i+j-1];
	for(int i=1;i<=t1+t2-1;i++)
	{
		c[i+1]=c[i+1]+c[i]/10;
		c[i]=c[i]%10; 
		a[i]=0;
		b[i]=0;
		e[i]=c[i];
	}
}
void ff(int x)
{
	t3=0;
	while(x>0)
	{
		t3++;
		d[t3]=x%10;
		x=x/10;
	}
	for(int i=1;i<=t1+t1;i++)
		c[i]=c[i]*d[1];
	for(int i=1;i<=t1+t2;i++)
		for(int j=2;j<=t3;j++)
			c[i+j-1]=e[i]*d[j]+c[i+j-1];
	for(int i=1;i<=t1+t2+t3;i++)
	{
		c[i+1]=c[i+1]+c[i]/10;
		c[i]=c[i]%10; 
		d[i]=0;
		e[i]=0;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long T,q;
	cin>>T>>q;
	int  m,n;
	for(int i=1;i<=q;i++)
	{
		cin>>m>>n;
		if(m<n)
		{
			int k=n;
			n=m;
			m=k;
		}
		if(m==n)
		{
			cout<<m<<endl;	
			continue;	
		}
		if(m-n==n)
		{
			cout<<2*n<<endl;
			continue;			
		}
		if(m-n<n)
		{
			f(m/(m-n)+min(m%(m-n),1),n/(m-n)+min(n%(m-n),1));
			if(m-n!=1)
				ff(m-n);	
			int z=0; 
			for(int j=t1+t2+t3+2;j>=1;j--)
			{
				if(c[j]!=0||z==1)
				{
					cout<<c[j];
					z=1;						
				}
				c[j]=0;			
			}
			cout<<endl;
			continue;
		}
		if(m-n>n)
		{
			int k=(m-n)/n;
			for(int j=k;;j--)
			{
				if((m-n)%j==0)
				{
					cout<<(m-n)/j+m-n<<endl;
					break;				
				}
			}			
		}
	}
return 0;
}
