//freopen!!!!

#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=5e3+5,p=1e9+7;
int n,q,a[N],ans;
//algorithms
int qmi(int a,int b) {
	int res=1;
	while(b) {
		if(b&1)res=res*a%p;
		a=a*a%p;
		b>>=1;
	}return res;
}
//functions
int fst[N],lst[N];
int line[N],st[N];
void dfs(int u) {
	if(u>n) {
		for(int i=1;i<=n;++i)fst[i]=0,lst[i]=0;
		for(int i=1;i<=n;++i) {
			if(st[i]==0)continue;
			if(fst[line[i]]==0)fst[line[i]]=i;
		}
		for(int i=n;i>=1;--i) {
			if(st[i]==0)continue;
			if(lst[line[i]]==0)lst[line[i]]=i;
		}
		for(int i=1;i<=n;++i) {
			if(fst[i]==lst[i]) {
				if(fst[i]==0)continue;
				for(int j=fst[i]+1;j<=n;++j) {
					if(st[i]==0)continue;
					if(fst[line[j]]<fst[i]||lst[line[j]]>lst[i]) {
						return;
					}
				}
				for(int j=1;j<=lst[i]-1;++j) {
					if(st[i]==0)continue;
					if(fst[line[j]]<fst[i]||lst[line[j]]>lst[i]) {
						return;
					}
				}
//				if(line[i])
			}
			else for(int j=fst[i]+1;j<=lst[i]-1;++j) {
				if(st[i]==0)continue;
				if(fst[line[j]]<fst[i]||lst[line[j]]>lst[i]) {
					return;
				}
			}
		}
		int s=0;
		for(int i=1;i<=n;++i)s+=line[i];
//		for(int i=1;i<=n;++i)cout<<line[i]<<" ";
//		cout<<"OKKKKKK\n";
		ans=(ans+qmi(q,s))%p;
		return;
	}
	line[u]=a[u];
	dfs(u+1);
	st[u]=1;
	for(int i=1;i<=n;++i) {
		if(i==a[u])continue;
		line[u]=i;
		dfs(u+1);
	}
	st[u]=0;
}
void solve() {
	ans=0;
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//eps
	//i cannot pass the sample
	//hahaha
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}

