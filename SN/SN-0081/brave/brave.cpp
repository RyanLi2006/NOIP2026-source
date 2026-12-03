//SN-0081 王子鸣 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;
int d[500005],x[500005],c,t,n,q,dpx[500005]; 
long long s[500005],b,y,r,a[500005];
bool vis[500005],bai,f;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int z=1;z<=t;z++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];	
			s[i]=s[i-1]+a[i];		
		}
	
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];	
			if(i>=2) d[i-1]=x[i]-x[i-1];	
		}
		for(int i=1;i<=q;i++)
		{
			f=1;
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			int lo=lower_bound(x+1,x+n+1,y)-x;
			if(x[lo]-y<=r&&lo<=n) 
			{
				if(a[lo]<=b)
				{
					b+=a[lo];
					vis[lo]=1;
				}
				else
				{
					f=0;
					bai=1;
				}
				r-=(x[lo]-y);
				while(r-d[lo+f-1]>=0)
				{
					r-=d[lo+f-1];
					if(f==1) lo++;
					else lo--;
					if(lo>n||lo<1) break;
					if(!vis[lo])
					{
						if(a[lo]<=b)
						{
							b+=a[lo];
							vis[lo]=1;
							bai=0;
						}	
						else
						{
							if(bai==1)
							{
								//cout<<b<<endl;
								break;
							}
							f^=1;
							bai=1;				
						}			
					}
					//cout<<b<<endl;
				}	
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
