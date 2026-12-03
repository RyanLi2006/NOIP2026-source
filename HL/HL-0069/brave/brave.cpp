#include<bits/stdc++.h>
using namespace std;

long long c , t , n , q  ,  gong[500005] , wei[500005];
long long i , j  , regong[500005] , rewei[500005] , reshi[500005];
long long fang=1 , ban=0;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q; 
		fang=1;
		ban=0; 
		for(i=1;i<=n;i++) cin >> gong[i];
		for(i=1;i<=n;i++) cin >> wei[i];
		for(i=1;i<=q;i++)
		{
			cin >> regong[i] >> rewei[i] >> reshi[i];
		}
		
		
		
		for(i=1;i<=q;i++)
		{
			while(reshi[i]>=0)
			{
				reshi[i]--;
				for(j=1;j<=n;j++)
				{
					if(rewei[i]==wei[j])
					{
						if(regong[i]>=gong[j])
						{
							wei[j]=-1;
							regong[i]+=gong[j];
							fang=1;
							rewei[i]+=fang;
						}
						else
						{
							fang=-1;
							rewei[i]+=fang;
						}
						ban=1;
						break;
					}
				}
				if(ban==0)
				{
					rewei[i]+=fang;
				}
				ban=0;
			}
			
			
		}
		for(i=1;i<=q;i++)
		{
			cout << regong[i] << " ";
		}
		cout << '\n';
		
	}
	return 0;
}

