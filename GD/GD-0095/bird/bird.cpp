#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define int long long
const int N=5010,mod=1e9+7;
int n,pp,a[N],p[N],st[N],l[N],r[N];
map<vector<int>,bool> mp;
int b[N];
vector<int> c;
inline int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int ans=0,res=0;
void dfs(int u){
	if(u==n+2){
		rep(i,1,n) b[i]=a[i];
		rep(i,1,n+1){
			if(l[i]==0) continue;
			rep(j,l[i],r[i]) b[j]=p[i];
		}
		c.clear();
		rep(i,1,n) c.push_back(b[i]);
		if(!mp[c]){
			mp[c]=1;
//			rep(i,1,n) cout<<b[i]<<" ";
//			cout<<'\n';
			int s=0;
			rep(i,1,n) s+=b[i];
			ans=(ans+qpow(pp,s))%mod;
		}
		return ;
	}
	rep(i,1,n){
		if(!st[i]){
			st[i]=1,p[u]=i;
			l[u]=r[u]=0;
			dfs(u+1);
			rep(j,1,i) rep(k,i,n){
				l[u]=j,r[u]=k;
				dfs(u+1);
			}
			st[i]=0;
		}
	}
	if(u==n+1){
		rep(i,1,n){
			p[u]=i;
			l[u]=r[u]=0;
			dfs(u+1);
			rep(j,1,i) rep(k,i,n){
				l[u]=j,r[u]=k;
				dfs(u+1);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(false); 
//	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		mp.clear(),ans=0; 
		cin>>n>>pp;
		rep(i,1,n) cin>>a[i],st[i]=0;
		dfs(1);	
//		int tot=0,ss=0;
//		for(pair<vector<int>,bool> cc:mp){
//			vector<int> d=cc.first;
//			++ss;
//			for(int x:d) cout<<x<<" ";
//			cout<<"\n";
//		}
		
		cout<<ans<<"\n";
	}
	return 0;
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19



0 4
3 1
3 2 1
2 2
1 2
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

15
28
29571247
801684720
130589849


*/
