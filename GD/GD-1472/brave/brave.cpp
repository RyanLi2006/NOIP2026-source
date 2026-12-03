#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
struct node{
	int a,x;
	bool vis;
}f[N];
bool cmp(node g1,node g2){
	return g1.x<g2.x;
}
deque<node> nxt[2];
int c,t;
int n,q;
int run(int gj,int id,int tim){
	nxt[0].clear();//前面的 
	nxt[1].clear();//后面的 
	for(int i=1;i<=n;i++){
		if(f[i].x<id){
			nxt[0].push_front(f[i]);
		}
		else{
			nxt[1].push_back(f[i]);
		}
	}
	int now=1;
	while(!nxt[now].empty()){
		tim-=abs(nxt[now].front().x-id);
		if(tim<0) break;
		id=nxt[now].front().x;
		if(gj>=nxt[now].front().a){
			gj+=nxt[now].front().a;
			nxt[now].pop_front();
		}
		else{
			if(nxt[now].front().vis) break;//每个怪物在之前最多遇到过1次 
			nxt[now].front().vis=true;
			now^=1;
		}
	}
	return gj; 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>f[i].a;
			f[i].vis=0;
		}
		for(int i=1;i<=n;i++){
			cin>>f[i].x;
		}
		sort(f+1,f+n+1,cmp);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<run(b,y,r)<<" ";
		}
		cout<<endl;
	}
}
