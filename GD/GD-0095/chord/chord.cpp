#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define pii pair<int,int>
#define x first
#define y second
const int N=1e5+10,inf=1e18+10;
int p[N],cnt=0,st[N],a,b;
vector<pii> res;
void init(int n){
	rep(i,2,n){
		if(!st[i]) st[i]=1,p[++cnt]=i;
		for(int j=1;p[j]*i<=n;++j){
			st[p[j]*i]=1;
			if(i%p[j]==0) break;
		}
	}
}
int ans=inf;
void dfs(int u,int gd){
	if(u==(int)res.size()){
		int x=(gd-b%gd)%gd;
		ans=min(ans,(a+x)/gd*(b+x));
		return ;
	}
	int now=1;
	dfs(u+1,gd);
	rep(i,1,res[u].y){
		now*=res[u].x;
		dfs(u+1,gd*now);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	init(1e5);
	while(t--){
		cin>>a>>b;
		ans=inf;
		if(a<b) swap(a,b);
		int c=a-b;res.clear();
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
//		if(c==1){
//			
//		}
		rep(i,1,cnt){
			if(p[i]*p[i]>a-b) break;
			if(c%p[i]==0){
				int tot=0;
				while(c%p[i]==0) c/=p[i],++tot;
				res.push_back({p[i],tot});
			} 
		}
		if(c!=1) res.push_back({c,1});
		dfs(0,1);
		cout<<ans<<"\n";
	}	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/ 
