#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T;
long long a[N];
int x[N];
int n,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		x[0]=-1e9;
		x[n+1]=1e9; 
		while(q--)
		{
			long long b;
			int y;
			long long t;
			scanf("%lld%d%lld",&b,&y,&t);
			int l,r;
			for(int i=0;i<=n;i++){
				if(x[i]<y && x[i+1]>y){
					l=i,r=i+1;
					break;
				}
			}
			int flag=1;
			while(1)
			{
				if(flag==1){
					if(x[r]-y>t) break;
					else{
						if(b>=a[r]){
							b+=a[r];
							t-=(x[r]-y);
							y=x[r];
							r++;
						} 
						else{
							flag=-1;
							t-=(x[r]-y);
							y=x[r];
						}
					}
				}
				else{
					if(y-x[l]>t) break;
					else{
						if(b>=a[l]){
							b+=a[l];
							t-=(y-x[l]);
							y=x[l];
							l--;
						} 
						else{
							flag=1;
							t-=(y-x[l]);
							y=x[l];
						}
					}
				}
				if(t<0 || (l<=0 && flag==-1) || (r>n && flag==1) || (a[l]>b && a[r]>b)) break; 
			}
			
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
