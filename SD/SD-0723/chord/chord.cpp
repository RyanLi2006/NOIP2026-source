#include<bits/stdc++.h>
#define int long long
#define inf INT_MAX
#define linf LLONG_MAX
#define pii pair<int,int>
#define fi first
#define se second
#define vi vector<int>
#define vpii vector<pii>
#define eb emplace_back
#define pob pop_back
#define pof pop_front
#define pf push_front
#define emp emplace
#define ef emplace_front
#define beg begin
#define all(x) beg(x),end(x)
#define allt(x,y,z) beg(x)+y,beg(x)+z
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
#define debug(x) cerr<<" debug "<<#x<<" = "<<(x)<<" at line "<<__LINE__<<"\n";
using namespace std;
int C,_; 
int a,b;
int d;
int c;
pii p[100];
int ans;
void dfs(int x,int mul){
	if(x==c+1){
		int at=(a+mul-1)/mul*mul;
		int ad=at-a;
//		int bt=(b+mul-1)/mul*mul;
//		int bd=bt-b;
//		debug(mul); 
//		cerr<<" mul="<<mul<<",at="<<at<<",bt="<<bt<<",ad="<<ad<<",bd="<<bd<<"\n";
//		assert(ad==bd);
		ans=min(ans,(a+ad)*(b+ad)/mul);
		return;
	}
	int pp=1;
//	debug(p[x].fi);
//	debug(p[x].se);
	rep(i,0,p[x].se){
		dfs(x+1,mul*pp);
		pp*=p[x].fi;
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(cin>>C>>_;_--;){
		cin>>a>>b;
		d=abs(a-b);
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		c=0;
		ans=linf/2;
		for(int i=2;i*i<=d;i++){
			bool v=0;
			for(;!(d%i);){
				d/=i;
				if(!v) v=1,c++,p[c].fi=i,p[c].se=0;
				p[c].se++;
			}
		}
		if(d!=1){
			c++;
			p[c].fi=d;
			p[c].se=1;
		}
		dfs(1,1);
		cout<<ans<<"\n";
		rep(i,0,c) p[i].fi=p[i].se=0; 
	}
}
/*
0 1
1 604661761
*/

