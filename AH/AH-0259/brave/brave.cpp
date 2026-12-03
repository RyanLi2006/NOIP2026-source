#include<bits/stdc++.h>
using namespace std;
int s[500006],x[500006],a[99999999],t[99999999];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
    int n,q;
    int b,y;
    long long r;
	cin>>c>>t;
	while(t--)
	{
	    cin>>n>>q;
	    for(int i=1;i<=n;i++)cin>>s[i];
	    for(int i=1;i<=n;i++)
	    {   
			cin>>x[i];
			t[a[x[i]]=a[x[i]]=s[i];
			//else if(x[i]<0) b[-x[i]]=s[i];
		}
	    while(q--)
	    {
		    cin>>b>>y>>r;
		    int flag=1;	   
		    for(int i=1;i<=100000;i++) a[i]=t[i];
		    for(int i=1;i<=r;i++)
		    {
				if(flag==1)y=y+1;
				else if(flag==-1)y=y-1;
				if(b>=a[y])
				{
					b=b+a[y];
					a[y]=0;
				}
				else if(b<a[y])
				{
					flag=-flag;
				}
			}
			cout<<b<<" "; 
		}
		cout<<endl;
	}
	
	return 0;
	
}
