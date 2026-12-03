#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
vector<int> e[N];
ll s[N],bs[N],ans[N];
int a[N],b[N],x[N];
int l[N],r[N],nl[N],nr[N];
int c,T,n,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q; ll y;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y>>bs[i];
			int pos=lower_bound(x+1,x+1+n,y)-x;
			if(pos>n)
			{
				ans[i]=b[i];
				continue;
			}
			bs[i]-=x[pos]-y,l[i]=pos-1,r[i]=pos;
			if(bs[i]<=0)
				if(bs[i]==0) ans[i]=b[i]+(b[i]>=a[pos]?a[pos]:0);
				else ans[i]=b[i];
			else e[r[i]].push_back(i);
		}
		for(int rd=1;rd<=20;rd++)
		{
			set<pair<ll,int>> st; ll tag=0;
			for(int i=1;i<=n;i++)
			{
				for(auto v:e[i]) st.insert({b[v]-tag,v});
				while(st.size()&&(*st.begin()).first+tag<a[i])
					nr[(*st.begin()).second]=i,st.erase(st.begin());
				tag+=a[i],e[i].clear();
			}
			for(auto v:st) nr[v.second]=n+1; 
			for(int i=1;i<=q;i++)
				if(!ans[i])
				{
					if(nr[i]==n+1||x[nr[i]]-x[r[i]]>bs[i])
					{
						int pos=upper_bound(x+1,x+1+n,x[r[i]]+bs[i])-x-1;
						if(r[i]==nr[i]) ans[i]=b[i];
						else ans[i]=b[i]+s[pos]-s[r[i]-1];
						continue;
					}
					else b[i]+=s[nr[i]-1]-s[r[i]-1],bs[i]-=x[nr[i]]-x[r[i]];
					if(!l[i]) ans[i]=b[i];
					else if(bs[i]<x[nr[i]]-x[l[i]]) ans[i]=b[i];
					else bs[i]-=x[nr[i]]-x[l[i]],e[l[i]].push_back(i);
				}
			tag=0,st.clear();
			for(int i=n;i>=1;i--)
			{
				for(auto v:e[i]) st.insert({b[v]-tag,v});
				while(st.size()&&(*st.begin()).first+tag<a[i])
					nl[(*st.begin()).second]=i,st.erase(st.begin());
				tag+=a[i],e[i].clear();
			}
			for(auto v:st) nl[v.second]=0; 
			for(int i=1;i<=q;i++)
				if(!ans[i])
				{
					if(nl[i]==0||x[l[i]]-x[nl[i]]>bs[i])
					{
						int pos=lower_bound(x+1,x+1+n,x[l[i]]-bs[i])-x;
						if(l[i]==nl[i]) ans[i]=b[i];
						else ans[i]=b[i]+s[l[i]]-s[pos-1];
						continue;
					}
					else b[i]+=s[l[i]]-s[nl[i]],bs[i]-=x[l[i]]-x[nl[i]];
					if(nl[i]==l[i]&&nr[i]==r[i]) ans[i]=b[i];
					else if(bs[i]<x[nr[i]]-x[nl[i]]) ans[i]=b[i];
					else bs[i]-=x[nr[i]]-x[nl[i]],e[nr[i]].push_back(i);
					l[i]=nl[i],r[i]=nr[i];
				}
		}
		for(int i=1;i<=q;i++) 
		{
			cout<<ans[i];
			if(i<q) cout<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=q;i++) ans[i]=0;
	}
	return 0;
}
/*
*/
