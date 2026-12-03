#include <bits/stdc++.h>
#include <ctime>
using namespace std;
using ll = long long;
ll const MAXN=500005;
ll C,T;
ll vl[MAXN],ps[MAXN],po[MAXN];
bool kill[MAXN]={}; 
int main()
{
	ios::sync_with_stdio(false);cin.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	auto starttime=clock();
	cin>>C>>T;
	while(T--)
	{
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>vl[i];
		for(int i=1;i<=n;i++)
		{
			cin>>ps[i];
			kill[i]=0;
			po[i]=-ps[i];
		 } 
		while(q--)
		{
			ll b,y,r;
			ll le=1;ll ri=n+1;
			bool tf=false;
			cin>>b>>y>>r;
			while(r>=0)
			{
				if(!tf)
				{
					ll arr=upper_bound(ps+le,ps+ri,y)-ps;
					r-=(ps[arr]-y);
					if(r<0) break;
					if(arr>n){
						break;
					}
					if(kill[arr])
					{
						le=arr;
						y=ps[arr];
						continue;
					}
					if(vl[arr]<=b) {
						b+=vl[arr];
						y=ps[arr];
						le=arr;
						ri=n+1;
						kill[arr]=true;
					}
					else{
						y=po[arr];
						tf=1;
						le=1;
						ri=arr;
					}
				}
				else{
					ll arr=upper_bound(po+le,po+ri,y)-po;
					r-=(-y+po[arr]);
					if(r<0) break;
					if(arr<1){
						break;
					}
					
					if(kill[arr]){
						if(ri<le) break;
						ri=--arr;
						y=po[arr];
						continue;
					} 
					if(vl[arr]<=b )
					{
						b+=vl[arr];
						y=po[arr];
						le=1;
						ri=arr;
						kill[arr]=true;
					}
					else{
						y=ps[arr];
						tf=0;
						le=arr;
						ri=n+1;
					}
				}
				
			}
			
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	
	
//	auto endtime=clock();
//	cout<<(double)(endtime-starttime)/CLOCKS_PER_SEC;
	return 0;
 } 
