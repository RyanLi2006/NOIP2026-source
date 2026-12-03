#include<iostream>
#include<vector>
#include<algorithm>
#include<functional>
#include<unordered_map>
using namespace std;
#define int long long
constexpr int inf=1e18;
void spA(){
	int n,q;
	cin>>n>>q;
	vector<int> a(n+1),x(n+1);
	unordered_map<int,int> id;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		id[x[i]]=i;
	}
	int b,y,r;
	while(q--){
		cin>>b>>y>>r;
		vector<int> vis(n+1); 
		int dis=1,cv=0;
		for(int i=1;i<=r;i++){
			y+=dis;
			if(id.count(y)&&!vis[id[y]]){
				if(b>=a[id[y]]){
					vis[id[y]]=true;
					b+=a[id[y]];
					cv++;
					if(cv==n){
						break;
					}
				}
				else {
					dis=-dis;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
void spC(){
	int n,q;
	cin>>n>>q;
	vector<int> a(n+1),x(n+1);
	unordered_map<int,int> id;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		id[x[i]]=i;
	}
	vector<int> prem(n+1),pre(n+1),f(n+1),g(n+1);
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
		g[i]=x[i]-x[1]+1;
	}
	for(int i=1;i<=n;i++){
		f[i]=max(f[i-1],a[i]-pre[i-1]);
	}
//	for(int i=1;i<=n;i++){
//		cout<<pre[i]<<' '<<f[i]<<' '<<g[i]<<'\n';
//	}
	int b,y,r;
	while(q--){
		cin>>b>>y>>r;
		r-=x[1]-y-1;
		int itf=upper_bound(f.begin()+1,f.end(),b)-f.begin()-1,itg=upper_bound(g.begin()+1,g.end(),r)-g.begin()-1;
		if(g[itf]<=r){
			cout<<b+pre[itf]<<' ';
		}
		else {
			cout<<b+pre[itg]<<' ';
		}
	}
	cout<<'\n';
}
#undef int
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c>=15&&c<=17)spC();
		else spA();
	}
}