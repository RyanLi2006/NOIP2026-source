#include<bits/stdc++.h>
using namespace std;
#define N 600100
long long a1[N],a2[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	  {
	  	long long n,q;
	  	cin>>n>>q;
	  	for(int i=1;i<=n;i++)
	  	  cin>>a1[i];
	  	for(int i=1;i<=n;i++)
	  	  cin>>a2[i];
	  	for(int i=1;i<=q;i++)
	  	  {
	  	  	long long b,y;
	  	  	long long r;
	  	  	cin>>b>>y>>r;
	  	  	int f=1;
	  	  	long long zuo=0,you=n+1;
	  	  	for(long long i=1;i<=n;i++)
	  	  	  {
	  	  	    if(y>a2[i])
	  	  	      zuo=max(zuo,i);
	  	  	    if(y<a2[i])
	  	  	      you=min(you,i);
	  	  	  }
			if(you>n)
		      {
		      	cout<<b<<" ";
		      	continue;
			  }
			if(r<(a2[you]-y))
			  {
			  	cout<<b<<" ";
			  	continue;
			  }
			r=r-(a2[you]-y);
			y=a2[you];
			if(b>=a1[you])
			  {
			    b=b+a1[you];
				you=you+1;	
			  }
			else
			  f=-1;
	  	  	while(r>0)
	  	  	  {
	  	  	  	if(f==1)
			      {
			      	if(you>n||r<(a2[you]-y))
			      	  break;
					r=r-(a2[you]-y);
					y=a2[you];
					if(b>=a1[you])
					  {
					  	b=b+a1[you];
					  	you=you+1;	
					  }
					else
					  f=-1;
				   } 
				else if(f==-1)
				  {
				  	if(zuo<1||r<(y-a2[zuo]))
					  break;
					r=r-(y-a2[zuo]);
					y=a2[zuo];
					if(b>=a1[zuo])
					  {
					  	b=b+a1[zuo];
					  	zuo=zuo-1;  	
					   } 
					else
					  f=1;
				  }
				if(b<a1[zuo]&&b<a1[you])
				  break;
			  }
			cout<<b<<" ";
		  }
		cout<<endl;
	  }
 } 
