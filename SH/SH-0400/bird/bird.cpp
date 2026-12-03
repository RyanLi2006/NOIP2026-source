#include<bits/stdc++.h>
using namespace std;

namespace leo{

typedef long long ll;

constexpr int N=5005,mod=1000000007;

ll a[N],p,pw[N*N];
// ll f[N],g[N][N],sg[N];
int n;

void solve(int cid){
	cin>>n>>p;pw[0]=1;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	queue<vector<int> >q;
	set<vector<int> >vis;
	vector<int>t;
	t.push_back(0);
	for(int i=1;i<=n;i++)t.push_back(a[i]);
		q.push(t);vis.insert(t);
	ll ans=0;
	while(!q.empty()){
		t=q.front();q.pop();
		int s=0;for(int x:t)s+=x;
		ans+=pw[s];
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int i=l;i<=r;i++){
					vector<int>nxt=t;
					for(int j=l;j<=r;j++)
						nxt[j]=i;
					if(vis.find(nxt)!=vis.end())continue;
					vis.insert(nxt);
					q.push(nxt);
				}
			}
		}
	}
	ans%=mod;
	cout<<ans<<endl;
	// for(int i=0;i<=n;i++)g[0][i]=1;
	// for(int i=1;i<=n;i++){
	// 	for(int j=1;j<=n;j++){
	// 		g[i][j]=(g[i-1][j]*pw[j]+g[i][j-1])%mod;
	// 	}
	// 	sg[i]=g[i][i];
	// 	cerr<<sg[i]<<endl;
	// }
	// // if(cid==4||cid==5||cid==10||cid==12||cid==13||cid==20||cid==21)
	// {
	// 	f[0]=1;
	// 	for(int i=1;i<=n;i++){
	// 		for(int j=1;j<=i;j++){
	// 			ll val=j==1?1:f[j-2];
	// 			f[i]+=val*sg[i-j+1]%mod*pw[(j-1)*(i-j+1)]%mod;
	// 		}
	// 		f[i]+=f[i-1];
	// 		f[i]%=mod;
	// 	}
	// 	cout<<f[n]<<'\n';
	// 	return;
	// }
}

}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)leo::solve(c);
}