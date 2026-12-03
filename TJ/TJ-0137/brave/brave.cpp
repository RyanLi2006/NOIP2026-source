#include<iostream>
#include<cstdio>
#include<string.h>
using namespace std;
int c,t;
int a[500003],x[500003],vis[500003],bb,yy;
long long rr;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			memset(vis,0,sizeof(vis));
		    cin>>bb>>yy>>rr;
		    if(yy>x[n]) 
		    {
		    	cout<<bb<<" ";
		    	break;
			}
		    bool op=1;
		    int p=yy;
		    int yn=yy;
		    for(int i=1;i<=rr;i++)
		    {
		    	int op1=0;
			    if(op) yn++;
			    else yn--;
			    if(yn<a[1]&&op==0) op1=1;
			    for(int j=1;j<=n;j++)
			    {
				    if(x[j]==yn&&vis[j]==0)
				    {
					    if(bb>=a[j]) 
					    {
						    bb+=a[j];
						    vis[j]=1;
				    	}
					    else 
						{
						    op=1-op;
						    if(p!=yy&&((op==1&&x[p]>yn)||(op==0&&x[p]<yn))&&a[p]>a[j]) op1=1;
						    p=j;
						}
				    }
			   }
			   if(op1==1) break;
		   }
		   cout<<bb<<" ";
	    }
	    cout<<endl;
	}
	return 0;
}
