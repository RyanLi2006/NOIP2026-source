#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000005;
int c,t;
int n,q;
int a[N];
int b[N];
int y[N];
int x[N];
int r[N];
int f[N];
unordered_map<int,int> ma;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			ma[x[i]]=i;
			f[i]=0;
		}
		bool ff=0;
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
			if(y[i]>=x[1]) ff=1; 
		}
		
			for(int i=1;i<=q;i++)
			{
				int cnt=y[i],tow=1;
				int l1=-1,lfu1=-1;
				while(r[i]--)
				{
					cnt+=tow;
					if(ma[cnt])
					{
						if(b[i]>=a[ma[cnt]]*(f[ma[cnt]]!=i))
						{
							b[i]+=a[ma[cnt]]*(f[ma[cnt]]!=i);
							f[ma[cnt]]=i;
						}
						else{
							
							if(tow==1)
							l1=b[i];
							else
							lfu1=b[i];
							tow*=-1;
							cnt+=tow;
							if(tow==-1&&lfu1!=-1&&b[i]==lfu1)
							{
								break;
							}
							if(tow==1&&l1!=-1&&b[i]==l1)
							{
								break;
							}
							
						}
					}
				}
				cout<<b[i]<<" "; 
			}
			for(int i=1;i<=n;i++)
			{
				ma[x[i]]=0;
			}
			cout<<endl;
		
		
	}
	return 0;
 }

