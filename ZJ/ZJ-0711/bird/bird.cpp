#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod=1000000007;
namespace c12{
	const int MAXN=8;
	int n,a[MAXN],b[MAXN][MAXN],p[40],c[MAXN];
	set<pair<int,int> > S;
	void DFS(int id){
		int i=c[id];
		if(id>n){
			int val=0,sum=0;
			for(int k=1;k<=n;k++)val=val*10+a[k],sum+=a[k];
			S.insert({val,sum});
			return;
		}
		DFS(id+1);
		for(int l=1;l<=i;l++){
			memcpy(b[id],a,sizeof a);
			for(int r=l;r<i;r++)a[r]=i;
			for(int r=i;r<=n;r++)a[r]=i,DFS(id+1);
			memcpy(a,b[id],sizeof b[id]);
		}
	}
	void solve(){
		int bb;cin>>n>>bb;S.clear();
		for(int i=1;i<=n;i++)cin>>a[i],c[i]=i;
		p[0]=1;
		for(int i=1;i<=n*n;i++)p[i]=p[i-1]*bb%Mod;
		do DFS(1);while(next_permutation(c+1,c+n+1));
		int ans=0;
		for(auto i:S)ans+=p[i.second];
		cout<<ans%Mod<<'\n';
	}
	void Main(){
		int T;cin>>T;
		while(T--)solve();
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c;cin>>c;
	c12::Main();
	return 0;
}
/*12:45 0/4pts
100+60+0/4+0=[160,164] ~~AFO~~
ming nian zai zhan
ZJ-0711 xian shang
*/
