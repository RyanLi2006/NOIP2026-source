#include<bits/stdc++.h>
using namespace std;

#define int long long

int a[600005], l[600005], r[600005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		int n, q;
		cin>>n>>q;
		vector<int> x(1);
		x[0]=-1e18;
		for(int i=1; i<=n; i++)
		{
			cin>>a[i];
		}
		for(int i=1; i<=n; i++)
		{
			int cur;
			cin>>cur;
			x.push_back(cur);
		}
		while(q--)
		{
			int b, y, rr, dir=1;
			cin>>b>>y>>rr;
			for(int i=1; i<=n; i++)
			{
				l[i]=i-1;
				r[i]=i+1;
			}
			l[0]=r[0]=0;
			l[n+1]=r[n+1]=0;
			int stt=lower_bound(x.begin(), x.end(), y)-x.begin();
			if(stt==x.size() || x[stt]-y>rr)
			{
				if(q!=0)cout<<b<<" ";
				else cout<<b<<'\n';
				continue;
			}
			//cout<<"stt: "<<stt<<" x[stt]: "<<x[stt]<<endl;
			rr-=x[stt]-y;
			y=stt;
			int cnt=0;
			bool flag=false;
			if(a[y]<=b)
			{
				r[l[y]]=r[y];
				l[r[y]]=l[y];
				b+=a[y];
				cnt++;
			}else{
				dir^=1;
				flag=true;
			}
			while(rr>0)
			{
				l[0]=r[0]=0;
				l[n+1]=r[n+1]=0;
				//cout<<rr<<endl;
				//cout<<"rr: "<<rr<<endl;
				if(dir==1)
				{
					if(x[r[y]]-x[y]>rr || r[y]==n+1)break;
					y=r[y];
					rr-=x[r[y]]-x[y];
					//cout<<"dis: "<<x[r[y]]-x[y]<<endl;
				}
				else
				{
					if(x[y]-x[l[y]]>rr || l[y]==0)break;
					y=l[y];
					rr-=x[y]-x[l[y]];
					//cout<<"dis: "<<x[y]-x[l[y]]<<endl;
				}
				if(a[y]<=b)
				{
					r[l[y]]=r[y];
					l[r[y]]=l[y];
					b+=a[y];
					flag=false;
					cnt++;
				}else{
					dir^=1;
					if(flag==true)break;
					flag=true;
				}
				if(cnt==n)break;
			}
			if(q!=0)cout<<b<<" ";
			else cout<<b<<'\n';
		}
	}
 } 
 

