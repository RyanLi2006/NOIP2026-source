#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=5e5+10,MAXM=1e5+10;
const int INF=4e18;
int C,T=1;
int n,Q;
struct node{
	int a,x;
	bool operator < (const node &_)const{
		return x<_.x;
	}
}b[MAXN];
int cres[MAXN],cy[MAXN],cr[MAXN];
set<node>s;
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;++i) cin>>b[i].a;
	for(int i=1;i<=n;++i) cin>>b[i].x;
	bool op=true;
	for(int i=1;i<=Q;++i){
		cin>>cres[i]>>cy[i]>>cr[i];
		if(cy[i]>=b[1].x) op=false;
	}
	for(int j=1;j<=Q;++j){
		s.clear();
		for(int i=1;i<=n;++i) s.insert(b[i]);
		int res=cres[j],y=cy[j],r=cr[j],way=1;
		while(true){
			//cout<<it->a<<" "<<it->x<<endl;
			if(way){
				auto it=s.upper_bound({0,y});
				//cout<<"way "<<way<<" res "<<res<<" y "<<y<<" it "<<it->a<<" "<<it->x<<endl;
				if(it==s.end()) break;
				int need=(it->x)-y;
				if(need<=r){
					r-=need;
					if(res>=it->a){
						y=it->x;
						res+=it->a;
						s.erase(it);
					}
					else{
						y=it->x;
						way^=1;
					}
				}
				else break;
			}
			else{
				auto it=s.lower_bound({0,y});
				if(it==s.begin()) break;
				it=prev(it);
				//cout<<"way "<<way<<" res "<<res<<" y "<<y<<" it "<<it->a<<" "<<it->x<<endl;
				int need=y-(it->x);
				if(need<=r){
					r-=need;
					if(res>=it->a){
						y=it->x;
						res+=it->a;
						s.erase(it);
					}
					else{
						y=it->x;
						way^=1;
					}
				}
				else break;
			}
		}
		cout<<res;
		if(j<Q) cout<<" ";
	}
	cout<<endl;
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}