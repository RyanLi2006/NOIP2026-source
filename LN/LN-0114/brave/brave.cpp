#include<bits/stdc++.h>
using namespace std;
struct mm{
	int a,x,vis;
}e[500005],e2[500005];
int aa[500005];
int xx[500005];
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
	int minn=1e9;
	int maxx=-1e9;
	int ans1=0,ans2=0;
	for(int i=1;i<=n;i++)
	{
		cin>>aa[i];
	}
	for(int i=1;i<=n;i++)
	{
		
		cin>>xx[i];
		minn=min(minn,xx[i]);
		maxx=max(maxx,xx[i]);
		if(xx[i]>=0)
	    {e[xx[i]].a=aa[i];
		e[xx[i]].x=xx[i];
		ans1++;
	}
	else 
	{
		e2[-xx[i]].a=aa[i];
		e2[-xx[i]].x=xx[i];
		ans2++;
	}
	}
	
	while(q--)
{ 
	long long b,y,r;
	int cut=0;
	cin>>b>>y>>r;
	if(y>maxx)
	{
		cut=2;
		cout<<b<<" ";
		continue;
	}
	long long now;
		for(long long i=y+1;i<=maxx;i++)
	   {
		   if(i>=0)
		{
			if(e[i].a==0) 
		{
			r--;
			if(r==0) 
		{
			cut=2;
			break;
		}
		continue;
		}
		else
		{
			if(b>=e[i].a)
			{
				b+=e[i].a;
				if(i==maxx)
				{
					cut=2;
					break;
				}
			    e[i].vis=1;
				r--;
				if(r==0) 
				{
					cut=2;
					break;
			    }
			}
			else
			{
				r--;
				cut=1;	
			    now=e[i].x;
				if(r==0) 
				{cut=2;
				break;
				}
              break;
		}
		    }
	        }
	        if(i<0)
	        {
				if(e2[-i].a==0) 
		{
			r--;
			if(r==0) 
		{
			cut=2;
			break;
		}
		continue;
		}
		else
		{
			if(b>=e2[-i].a)
			{
				b+=e2[-i].a;
				if(-i==maxx)
				{
					cut=2;
					break;
				}
			    e2[-i].vis=1;
				r--;
				if(r==0) 
				{
					cut=2;
					break;
			    }
			}
			else
			{
				r--;
				cut=1;	
			    now=e2[-i].x;
				if(r==0) 
				{cut=2;
				break;
				}
              break;
		}
		    }
		}
		}
	  if(cut==1)
	  {
		 for(long long i=now-1;i>=minn;i--)
		 {
			 if(i>=0)
			 {
			 if(e[i].vis==1||e[i].a==0) 
			 {
				 r--;
				 if(r==0) 
		     {
				 cut=2;
				 break;
			 }
				 continue;
			 }
		      if(e[i].a!=0&&e[i].vis==0)
		   {
			if(b>=e[i].a)
			{
				b+=e[i].a;
				if(i==minn)
				{
					cut=2;
					break;
				}
				r--;
				if(r==0) 
				{
					cut=2;
					break;
				}
			}
		  }
			else 
			{
				r--;
			   cut=2;
			   break;
			}
		    
		}
		if(i<0)
		{
			
			 if(e2[-i].vis==1||e2[-i].a==0) 
			 {
				 r--;
				 if(r==0) 
		     {
				 cut=2;
				 break;
			 }
				 continue;
			 }
		      if(e2[-i].a!=0&&e2[-i].vis==0)
		   {
			if(b>=e2[-i].a)
			{
				b+=e2[-i].a;
				if(-i==minn)
				{
					cut=2;
					break;
				}
				r--;
				if(r==0) 
				{
					cut=2;
					break;
				}
			}
		  }
			else 
			{
				r--;
			   cut=2;
			   break;
			}
		    
		}
		
       }  
   }
       cout<<b<<" ";
}
cout<<endl;
}
return 0;
}

