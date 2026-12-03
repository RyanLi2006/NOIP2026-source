#include<bits/stdc++.h>
using namespace std;
#define int long long

int T=1;
struct node{
	int k,v;
};
bool cmp(node a,node b){
	return a.k>b.k;
}
int a[500010],x[500010],vis[2010],fail[2010],nn[500010];
node ppp[500010];
vector<int>s;
map<int,int>mp;

void calc(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		memset(vis,0,sizeof(vis));
		memset(fail,0,sizeof(fail));
		int b,y,r,p=1;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		int mo=lower_bound(x+1,x+n+1,y)-x;
		while(r){
			int dis=abs(x[mo]-y);
			if(r<dis) break;
			else{
				y=x[mo];
				r-=dis;
				if(vis[mo]){
					mo=mo+p;
					continue;
				}
				if(b>=a[mo]){
					vis[mo]=1;
					b+=a[mo];
				}
				else{
					if(b==fail[mo]) break;
					fail[mo]=b;
					p=-p;
				}
				mo=mo+p;
				if(mo<1 || mo>n) break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

void calc2(){
	mp.clear();
	s.clear();
	int n,q;
	cin>>n>>q;
	nn[T]=q;
	s.push_back(0);
	for(int i=1;i<=n;i++) cin>>a[i],s.push_back(s[i-1]+a[i]);
	for(int i=n;i>=1;i--){
		mp[a[i]-s[i-1]]=i;
	}
	int m=0;
	for(auto v:mp) ppp[++m]={v.first,v.second};
	mp.clear();
	sort(ppp+1,ppp+m+1,cmp);
	int minp=1e9;
	for(int i=1;i<=m;i++){
		minp=min(minp,ppp[i].v);
		mp[ppp[i].k]=minp;
	}
	mp[20000000000000000]=n+1;
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		int b,y,r,p=1;
		cin>>b>>y>>r;
		auto it=mp.upper_bound(b);
		int pos=upper_bound(x+1,x+n+1,y+r)-x;
		if(y+r>x[n]) pos=n+1;
		int fp=min(pos,(*it).second);
		fp=min(fp,n+1);
		cout<<s[fp-1]+b<<' ';
	}
	cout<<'\n';
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc,c,t;
	cin>>cc>>t;
	while(t--){
		if(cc>=15 && cc<=17) calc2();
		else calc();
		T++;
	}
	return 0;
}
