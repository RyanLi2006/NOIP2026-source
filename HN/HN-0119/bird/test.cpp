#include<bits/stdc++.h>
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int>pii;
#define fi first
#define se second
#define MOD 998244353
#define MAXN 300005
queue<vector<int> >q;
map<vector<int>,int>mp;
vector<int>trans(vector<int>a,int x,int l,int r){
	for(int i=l;i<=r;i++)a[i]=x+1;
	return a;
}
signed main(){
	int n=4;
	vector<int>t(n,0);
	queue<pair<vector<int>,int> >Q;
	Q.push({t,0});
	while(!Q.empty()){
		auto p=Q.front();Q.pop();
		vector<int>now=p.fi;int dep=p.se;
		mp[now]=1;
		if(dep==n)continue;
		for(int x=0;x<=n;x++)now[dep]=x,Q.push({now,dep+1});
	}
	q.push(t),mp[t]=2;
	while(!q.empty()){
		auto now=q.front();q.pop();
		for(int x=0;x<n;x++)
			for(int l=0;l<=x;l++)
			for(int r=x;r<n;r++){
				auto to=trans(now,x,l,r);
				if(mp[to]==1)q.push(to),mp[to]=2;
			}
	}
	for(pair<vector<int>,int>p:mp){
		vector<int>v=p.fi;
		int b=p.se;
		cout<<(b==2?"Y: ":"N: ");
		for(auto x:v)cout<<x<<' ';
		cout<<'\n';
	}

	return 0;
}