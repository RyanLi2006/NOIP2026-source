#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,T,a,b,del,cnt;
int f[N],s[N],vis[N];
int pr[N],tot,d[N],ans;
void init(){
	for(int i=2;i<N;i++){
		if(!vis[i]){
			for(int j=2;j*i<N;j++){
				vis[j*i]=1;
			}
			pr[++tot]=i;
		}
	}
}
int gcd(int a,int b){
	if(!b){
		return a;
	}
	return gcd(b,a%b);
}
int calc(int a,int b){
	return a/gcd(a,b)*b;
}
void dfs(int dep,int cur){
	if(dep>cnt){
		int nxt=ceil(a*1.0/cur)*cur;
		ans=min(ans,calc(nxt,nxt+del));
		return;
	}
	int dis=1;
	for(int i=0;i<=s[dep];i++){
		dfs(dep+1,dis*cur);
		dis*=f[dep];
	}
}
void solve(){
	cnt=0;
	int cur=del;
	for(int i=1;i<=tot;i++){
		if(cur%pr[i]==0){
			f[++cnt]=pr[i];
			s[cnt]=0;
			while(cur%pr[i]==0){
				s[cnt]++;
				cur/=pr[i];
			}
		}
	}
	if(cur>1){
		f[++cnt]=cur;
		s[cnt]=1;
	}
	dfs(1,1);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=calc(a,b);
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		del=b-a;
		solve();
		cout<<ans<<'\n';
	}
	return 0;
} 
