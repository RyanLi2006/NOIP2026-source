#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
const int N=2e5+5;
vector<int> e[N];
int u[N],v[N],w[N],h[N];
int a[N],b[N],p[N];
bool cmp(int x,int y){
	return x>y;
}
int f[N];
int findd(int x){
	if(f[x]==x)return x;
	return f[x]=findd(f[x]);
}
bool check(int x,int o){
	int cnt=0;
	for(int i=1;i<=n;++i){
		if(p[i]>x){
			++cnt;
		}
	}
	if(cnt>o+1)return 0;
	for(int i=1;i<=n;++i)f[i]=i;
	int sum=1;
	for(int i=1;i<n;++i){
		if(p[u[i]]>x&&p[v[i]]>x){
			if(findd(u[i])!=findd(v[i]))++sum,f[findd(u[i])]=findd(v[i]);
		}
	}
	return sum>=cnt;
}
int mn1[N],mn2[N];
bool check1(int x,int o){
	int l=upper_bound(mn1+1,mn1+1+n,x)-mn1-1;
	int r=upper_bound(mn2+1,mn2+1+n,x)-mn2-1;
	if(l+r+o>=n)return 1;
	return 0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16){
		while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i],e[i].clear();
			for(int i=1;i<n;++i)cin>>u[i]>>v[i],e[u[i]].push_back(a[v[i]]),e[v[i]].push_back(a[u[i]]);
			for(int i=1;i<=n;++i)sort(e[i].begin(),e[i].end(),cmp);
			for(int i=1;i<=n;++i){
				if(e[i].size()>=2)p[i]=min(b[i],a[i]+e[i][1]+e[i][0]);
				else if(e[i].size()==1)p[i]=min(b[i],a[i]+e[i][0]);
				else p[i]=min(b[i],a[i]);
			}
			mn1[1]=p[1];
			for(int i=2;i<=n;++i)mn1[i]=max(mn1[i-1],p[i]);
			mn2[1]=p[n];
			for(int i=n-1;i;--i)mn2[n-i+1]=max(mn2[n-i],p[i]);
			for(int i=1;i<=q;++i){
				cin>>w[i]>>h[i];
				int l=0,r=1e9;
				while(l<r){
					int mid=(l+r)>>1;
					if(check1(mid,w[i]))r=mid;
					else l=mid+1;
				}
				cout<<l<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i],e[i].clear();
		for(int i=1;i<n;++i)cin>>u[i]>>v[i],e[u[i]].push_back(a[v[i]]),e[v[i]].push_back(a[u[i]]);
		for(int i=1;i<=n;++i)sort(e[i].begin(),e[i].end(),cmp);
		for(int i=1;i<=n;++i){
			if(e[i].size()>=2)p[i]=min(b[i],a[i]+e[i][1]+e[i][0]);
			else if(e[i].size()==1)p[i]=min(b[i],a[i]+e[i][0]);
			else p[i]=min(b[i],a[i]);
		}
		for(int i=1;i<=q;++i){
			cin>>w[i]>>h[i];
			int l=0,r=1e9;
			while(l<r){
				int mid=(l+r)>>1;
				if(check(mid,w[i]))r=mid;
				else l=mid+1;
			}
			cout<<l<<' ';
		}
		cout<<'\n';
	}
	//AFO
	return 0;
}
