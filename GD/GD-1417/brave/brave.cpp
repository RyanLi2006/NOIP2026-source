#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,t;
int n,q,p=1;
int a[maxn];
long long b,y,r;
map<int,pair<int,int> >g;
vector<pair<int,int> >er;
void fight(int x){
	if(b>=g[x].first){
		er.push_back({x,g[x].second});
		b+=g[x].first;
		g[x].first=0;
	}else{
		p=-p;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			g[x]={a[i],i};
		}
		for(int rd=0;rd<q;rd++){
			cin>>b>>y>>r;
			p=1;
			for(int i=1;i<=r;i++){
				y+=p;
				if(g[y].first){
					fight(y);
				}
			}
			cout<<b<<" ";
			for(auto i:er){
				g[i.first].first=a[i.second];
			}
			er.clear();
		}
		g.clear();
		cout<<"\n";
	}
	return 0;
}
