#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define vint vector<int>
const int N=510,mod=1e9+7;
int c,T,n,P,pw[N*N];
map<vint,bool> p;
queue<vint> q;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;while(T--){
		cin>>n>>P;p.clear();
		for(int i=pw[0]=1;i<=n*n;i++) pw[i]=pw[i-1]*P%mod;
		vint a;for(int i=1,x;i<=n;i++) cin>>x,a.push_back(x);
		while(!q.empty()) q.pop();
		q.push(a);
		while(!q.empty()){
			auto d=q.front();q.pop();
			if(p.count(d)) continue;
			p[d]=1;auto g=d;
			//~ for(auto i:d) cout<<i<<' ';cout<<'\n';
			for(int i=1;i<=n;i++){
				for(int l=1;l<=i;l++){
					for(int r=i;r<=n;r++){
						//~ cerr<<' '<<l<<' '<<r<<' '<<i<<'\n';
						for(int j=l;j<=r;j++) g[j-1]=i;
						//~ for(auto j:g) cout<<j<<' ';cout<<"!\n";
						if(!p.count(g)) q.push(g);
						g=d;
					}
				}
			}
		}
		int ans=0;
		for(auto i:p){
			int s=0;
			for(auto j:i.first) s+=j;
			(ans+=pw[s])%=mod;
		}cout<<ans<<'\n';
	}
}
