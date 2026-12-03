#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e6+10;

int C,T;
int n,Q;

struct node{
	int at,ps;
}mst[N];

int b,y,r,ans,dir,nr,pos;
stack<node> q[2];

bool sortcmp(node x,node y){
	return x.ps<y.ps;
}

void init(){
	for(int i=0;i<=1;++i){
		while(!q[i].empty()) q[i].pop();
	}
}

void solve(){
	init();
	cin>>b>>y>>r;
	ans=b,nr=0,pos=y;
	dir=1;
	for(int i=1;i<=n;++i){
		if(mst[i].ps<y) q[0].push(mst[i]);
		else break;
	}
	for(int i=n;i>=1;i--){
		if(mst[i].ps>=y) q[1].push(mst[i]);
		else break;
	}
	int fl=0;
	while(!q[dir].empty()){
		if((!q[0].empty())&&(!q[1].empty())&&(q[0].top().at>ans&&q[1].top().at>ans)) break;
		node nw=q[dir].top();
		nr+=abs(nw.ps-pos);
		if(nr>r) break;
		pos=nw.ps;
		if(nw.at<=ans){
			ans+=nw.at;
			q[dir].pop();
			continue;
		}
		dir^=1;
	}
	cout<<ans<<' ';
}

void subcase(){
//	init0();
	cin>>n>>Q;
	for(int i=1;i<=n;++i){
		cin>>mst[i].at;
	}
	for(int i=1;i<=n;++i){
		cin>>mst[i].ps;
	}
	sort(mst+1,mst+n+1,sortcmp);
	while(Q--){
		solve();
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>C>>T;
	while(T--){
		subcase();
		cout<<'\n';
	}
	return 0;
}
