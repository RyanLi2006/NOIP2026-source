#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,x,y,z,mx,t1[600005],q1[600005],g[600005];
int cnt=0;
set<int> st;
unordered_map<int,int> mp;
int cnt1,b[600005];
struct node
{
	int s,p;
}a[600005];
bool cmp(node l,node r)
{
	return l.p<r.p;
}
void work()
{
	for(int i=1;i<=n;++i)
	{
		g[i]=a[i].s-q1[i-1];
		g[i]=max(g[i],g[i-1]);
	}
	for(int i=1;i<=q;++i)
	{
		cin>>x>>y>>z;
		int d1=upper_bound(g+1,g+n+1,x)-g-1;
		int d2=upper_bound(t1+1,t1+n+1,y+z)-t1-1;
		int mn=min(d1,d2);
		if(i!=q) cout<<x+q1[mn]<<' ';
		else cout<<x+q1[mn];
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		//cout<<t<<"\n";
		cin>>n>>q;
		mx=0;
		for(int i=1;i<=n;++i){
			cin>>a[i].s;
			mx=max(mx,a[i].s);
		}
		st.clear();
		mp.clear();
		for(int i=1;i<=n;++i)	
		{
			cin>>a[i].p;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;++i)
		{
			t1[i]=a[i].p;
			mp[a[i].p]=i;
		}
		for(int i=1;i<=n+1;++i)
			q1[i]=q1[i-1]+a[i].s;
		for(int i=1;i<=n;++i)
			st.insert(a[i].p);
		//cout<<'t'<<' '<<t<<"\n";
		cnt1=0;
		if((c>=15)&&(c<=17)){
			work();
			continue;
		}
		for(int i=1;i<=q;++i)
		{
			cin>>x>>y>>z;
			/*if(cnt==29)
			{
				cout<<x<<' '<<y<<' '<<z<<"\n";
			}*/
			int d=y,ans=x,r=z,sum=0,h=1,sump=0;
			for(int j=1;j<=cnt1;++j)	
				st.insert(a[b[j]].p);
			cnt1=0;		
			while(r)
			{
				sump++;
				if(ans>mx)
				{
					if(h==1)
					{
						int dl=upper_bound(t1+1,t1+n+1,d)-t1-1;
						int v=upper_bound(t1+1,t1+n+1,d+r)-t1-1;
						ans+=q1[v]-q1[dl];
					}
					else
					{
						int dl=lower_bound(t1+1,t1+n+1,d)-t1;
						int v=lower_bound(t1+1,t1+n+1,d-r)-t1;
						ans+=q1[dl-1]-q1[v-1];	
					}
					break;
				}
				set<int>::iterator it;
				int w=0;
				if(h==1){
					it=st.upper_bound(d);
					if(it==st.end()) break;
					w=(*it);
					r-=(w-d);
				}
				if(h==0){
					it=st.lower_bound(d);
					if(it==st.begin()) break;
					it--;
					w=(*it);
					r-=(d-w);
				}
				int dw=mp[w];
				//cout<<r<<' '<<ans<<' '<<w<<' '<<h<<"\n";
				if(r<0) break;
				d=w;
				if(ans>=a[dw].s)
				{
					b[++cnt1]=dw;
					st.erase(w);
					sum=0;
					ans+=a[dw].s;
					//cout<<ans<<"\n";
					continue;	
				}
				sum++;
				if(h==1) h=0;
				else h=1;
				if(sum>=2) 
					break;
			}
			//cout<<'a'<<' '<<ans<<"\n";
			//cout<<i<<"\n";
			if(i!=q) cout<<ans<<' ';
			else cout<<ans;
			//cout<<ans<<"\n";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000*/