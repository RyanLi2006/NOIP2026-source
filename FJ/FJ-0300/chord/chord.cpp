#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		if(n<m) swap(n,m);
		int d=n-m;
		if(n==m) printf("%d\n",n);
		else if(n<2*m)
		{
			long long ans;
			if(d==1||n%d==0&&m%d==0)
				ans=1LL*n*m;
			else
			{
				int x=(m/d+1)*d-m;
				ans=1LL*(n+x)*(m+x)/d;
			}
			printf("%lld\n",ans);
		}
		else
		{
			vector<int> v;
			long long w1=2*(n-m);			
			for(int i=1;i<=sqrt(d);i++)
			{
				if(d%i==0) 
				{
					v.push_back(i);
					if(i!=d/i) v.push_back(d/i);
				}
			}
			sort(v.begin(),v.end());
			int l=0,r=v.size()-1;
			while(l<r)
			{
				int mid=(l+r)>>1;
				if(v[mid]<m) l=mid+1;
				else r=mid;
			}
			long long w2=d+v[l];
			long long ans=1e18;
			ans=min(w1,w2);
			printf("%lld\n",ans);
		}
	}
	return 0;
} 
