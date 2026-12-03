#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=1e9+7;
int cid,ans,T,a[N],n,P,b[N],cnt;
vector<int> id;
void adm(int &x,int y) {x=x+y>=mod?x+y-mod:x+y;}
int qpow(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
unordered_map<int,int> mp;
void dfs(int cur) {
	if(cur==n+1) {
		int hs=0;
		for(int i=1;i<=n;i++) hs=hs*(n+1)+b[i];
		if(mp.count(hs)) return ;
		mp[hs]=true;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		adm(ans,qpow(P,sum));
		cnt++;
		return ;
	}
	int c=id[cur-1];
	dfs(cur+1);
	for(int l=1;l<=c;l++) {
		for(int r=c;r<=n;r++) {
			vector<int> res(n+1,0);
			for(int i=l;i<=r;i++) res[i]=b[i];
			for(int i=l;i<=r;i++) b[i]=c;
			dfs(cur+1);
			for(int i=l;i<=r;i++) b[i]=res[i];
		}
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--) {
		cin>>n>>P;
		for(int i=1;i<=n;i++) cin>>a[i];
		id.clear();
		for(int i=1;i<=n;i++) id.push_back(i);
		for(int i=1;i<=n;i++) b[i]=a[i];
		ans=0;
		int maxc=1;
		for(int i=1;i<=n;i++) maxc=maxc*(n+1);
		maxc+=5;
		do {
			dfs(1);
			if(cnt>=maxc) break;
		} while(next_permutation(id.begin(),id.end()));
		cout<<ans<<'\n';
		mp.clear();
	}
}
/*


*/
