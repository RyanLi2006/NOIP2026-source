#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,a[500010],p[500010],b,y,r,st;
bool fl;
vector<int> ans;
int sumf[500010],sumb[500010],mxf[500010],pos;
int v[500010],u[500010],id[500010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>p[i];
		if(c<=9)
		{
			ans.clear();
			while(q--)
			{
				cin>>b>>y>>r;
				fl=0;
				st=lower_bound(p+1,p+1+n,y)-p;
				for(int i=st;i<=n;i++)
				{
					if(p[i]-y>r)
						break;
					if(b>=a[i])
						b+=a[i];
					else
					{
						fl=1;
						r-=(p[i]-y)*2;
						break; 
					}
				} 
				if(fl==1)
				{
					for(int i=st-1;i>=1;i--)
					{
						if(y-p[i]>r)
							break;
						if(b>=a[i])
							b+=a[i];
						else
							break;
					}					
				}
				ans.push_back(b);
			}
			for(int i=0;i<(int)ans.size();i++)
				cout<<ans[i]<<" "; 
			cout<<'\n'; 
		}
		if(c>=15&&c<=17)
		{
			int tot=0;
			sumf[0]=0;
			sumb[n+1]=0;
			for(int i=1;i<=n;i++)
				sumf[i]=sumf[i-1]+a[i];
			for(int i=1;i<=n;i++)
			{
				mxf[i]=max(mxf[i-1],a[i]-sumf[i-1]);
				if(mxf[i]>mxf[i-1])
				{
					v[++tot]=mxf[i];
					u[tot]=p[i];
					id[tot]=i;
				}
			}
			ans.clear();
			while(q--)
			{
				cin>>b>>y>>r;
				pos=upper_bound(v+1,v+1+tot,b)-v;
				if(u[pos]-y>=r)
					b=sumf[id[pos]-1];
				else{
					pos=lower_bound(p+1,p+1+n,y+r)-p;
					b=sumf[pos-1];
				} 
				ans.push_back(b);
			}
			for(int i=0;i<(int)ans.size();i++)
				cout<<ans[i]<<" ";
			cout<<'\n';
		}
	} 
	return 0;
}
