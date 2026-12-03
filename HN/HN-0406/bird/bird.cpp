#include <bits/stdc++.h>
using namespace std;

const int N=5010,mod=1e9+7;
int n;
long long p,ans;
vector<int> s;
queue<vector<int> > q;
map<vector<int>,bool> vis;

int qpow(long long a,int b){
	if(b==0) return 1;
	long long res=a;b--;
	while(b){
		if(b&1) res=res*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}

void solve(){
	vis[s]=1,q.push(s);
	while(!q.empty()){
		vector<int> u=q.front();q.pop();
		int tmp=0;
		for(int i=0;i<n;i++) tmp+=u[i];
		ans=(ans+qpow(p,tmp))%mod;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					vector<int> tmp=u;
					for(int i=l;i<=r;i++) tmp[i-1]=x;
					if(vis[tmp]) continue;
					vis[tmp]=1;q.push(tmp);
				}
			}
		}
	}
	cout<<ans<<endl;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;cin>>T>>T;
	while(T--){
		ans=0;
		vis.clear();
		cin>>n>>p;int x;s.clear();
		for(int i=1;i<=n;i++) cin>>x,s.push_back(x);
		solve();
	}
	return 0;
}
