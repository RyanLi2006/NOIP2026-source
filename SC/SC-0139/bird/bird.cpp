#include<bits/stdc++.h>
#define fir first
#define sec second
#define int long long
#define pii pair<int,int>
#define tomin(a,b) a=min(a,b)
#define tomax(a,b) a=max(a,b)
#define fep(i,s,e) for(int i=s;i<e;i++)
#define pef(i,s,e) for(int i=s;i>e;i--)
#define rep(i,s,e) for(int i=s;i<=e;i++)
#define per(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
const int N=5005;
const int inf=1e18;
int c,T,n,p,a[N],ans,ord[N];
pii q[N];
map<vector<int>,int>s;
vector<int>v;
void dfs(int x){
	if(x==n+1){
		rep(i,1,n)ord[i]=i;
		while(true){
			rep(i,1,n)v[i]=a[i];
			rep(i,1,n){
				int l=q[ord[i]].fir;
				int r=q[ord[i]].sec;
				rep(j,l,r)v[j]=ord[i];
			}
			v[0]=0;
			if(s[v]==0){
				int tot=0;
				rep(i,1,n)tot+=v[i];
				ans+=pow(p,tot);
			}
			s[v]=1;
			if(!next_permutation(ord+1,ord+n+1))break;
		}
		return;
	}
	rep(i,1,n){
		rep(l,0,n){
			rep(r,l,n){
				if((l>i||r<i)&&(l!=0||r!=0))continue;
				q[i]={l,r};
				dfs(x+1);
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;ans=0;
		s.clear();v.clear();
		rep(i,1,n)cin>>a[i];
		rep(i,0,n)v.push_back(a[i]);
		s[v]=1;
		int tot=0;
		rep(i,1,n)tot+=v[i];
		ans+=pow(p,tot);
		dfs(1);cout<<ans<<"\n";
//		for(auto i:s){
//			vector<int>c=i.fir;
//			for(auto j:c)cout<<j<<" ";cout<<"\n";
//		}
	}
}