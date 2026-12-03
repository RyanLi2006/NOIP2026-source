#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
const int N=5e5+10;
ll suma[N],A[N],X[N],sumx[N];
struct node{
	ll b,y,r;
}e[N];

struct nope{
	ll a,x;
	bool operator<(const nope &v) const{
		return v.x>x;
	}
};
set<nope> m,T;
int dis(int x,int y){
	return abs(x-y);
}
void solve(){
	cin>>n>>q;
	m.clear();
	T.clear();
	m.insert({0,-1e18});
	for (int i=1; i<=n; i++){
		cin>>A[i];
		suma[i]=suma[i-1]+A[i];
	}
	for (int i=1; i<=n; i++){
		cin>>X[i]; 
		sumx[i]=sumx[i-1]+X[i];
		m.insert({A[i],X[i]});
	}
	T=m;
	for (int i=1; i<=q; i++){
		cin>>e[i].b>>e[i].y>>e[i].r;
	}
	for (int i=1; i<=q; i++){
		ll now=e[i].y,tim=e[i].r,dir=1,f=e[i].b;
		m=T;
		int cnt=0;
		while(tim&&!m.empty()){
			cnt++;
			if (cnt>=1e6) break;
			if (dir){
				auto t=m.upper_bound((nope){0,e[i].y});
				if (t==m.end()) break;
			//	cout<<"^^"<<(*t).a<<" "<<(*t).x<<'\n';
				if (dis((*t).x,now)<=tim){
					tim-=dis((*t).x,now);
					now=(*t).x;
					if ((*t).a<=f){
						f+=(*t).a;
						m.erase(t);
					}else{
						dir=0;
					}
				}else{
					tim=0;
					break;
				}
				
			}else{
				auto t=m.upper_bound((nope){0,e[i].y});
				t--;
				if ((*t).x==-1e18) break;
			//	cout<<"&&&"<<f<<'\n';
				if (dis((*t).x,now)<=tim){
					tim-=dis((*t).x,now);
					now=(*t).x;
					if ((*t).a<=f){
						f+=(*t).a;
						m.erase(t);
					}else{
						dir=1;
					}
				}else{
					tim=0;
					break;
				}
			//	cout<<f<<"\n";
			}
		//	
		}
	//	cout<<'\n';
		cout<<f<<" ";
	}
	cout<<'\n';	
}
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

*/
