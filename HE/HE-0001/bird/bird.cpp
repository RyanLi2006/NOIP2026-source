#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100,mod=1e9+7;
int n,P,ans,pw[N],a[N],b[N],vis[N];
namespace Sub2{
	#include<bits/stdc++.h>
	using namespace std;
	#define int long long
	const int N=100,mod=1e9+7,Base=37,Base2=137;
	int ans,a[N],b[N],vis[N],mx[N];
	map<int,int> mp;
	int get_hash(){
		int w=0,w2=0;
		for(int i=1;i<=n;i++) w=(w*Base+mx[i])%mod;
		for(int i=1;i<=n;i++) w2=(w2*Base2+mx[i])%mod;
		return w*mod+w2;
	}
	int dfs(int x){
		if(x>n) return 1;
		int t=get_hash();
		if(mp.find(t)!=mp.end()) return mp[t];
		int ans=0,w=0;
		for(int j=x;j<=n;j++) w=max(w,mx[j]);
		if(w+1<x){
			int w2=0;
			for(int i=w+1;i<x;i++) w2=(w2+pw[i])%mod;
			ans=(ans+dfs(x+1)*w2)%mod;
		}
		int lst[20];
		for(int i=x;i<=n;i++){
			for(int j=1;j<=n;j++) lst[j]=mx[j];
			for(int j=0;j<=i;j++){
				mx[j]=max(mx[j],x);
			}
			b[x]=i;
			ans=(ans+dfs(x+1)*pw[i])%mod;
			for(int j=1;j<=n;j++) mx[j]=lst[j];
		}
		return mp[t]=ans;
	}
	void calc(){
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<dfs(1)<<'\n';
		for(int i=1;i<=n;i++) mx[i]=0;
		mp.clear(); 
	}
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) vis[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(b[i]>=j && b[j]<=i){
					vis[i]=vis[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++) if(vis[i] && a[i]!=b[i]) return;
		
		for(int i=1;i<=n;i++){
			if(vis[i]) continue;
			int j=i,mx=0;
			while(j<=n && !vis[j]) j++; j--;
			for(int k=i;k<=j;k++){
				if(b[k]<i){
					if(a[k]==b[k]) i=k+1;
					else return;
				}else{
					if(b[k]>j){
						if(a[k]!=b[k]) return;
						if(mx>=k) return;
						i=k+1; mx=0;
					}else{
						mx=max(mx,b[k]);
					}
				}
			}
			i=j;
		}
		int w=1;
		for(int i=1;i<=n;i++) w=w*pw[b[i]]%mod;
		ans=(ans+w)%mod;
		
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
signed main(){
//	system("fc bird.out bird.ans"); return 0;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--){
		ans=0;
		cin>>n>>P; pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*P%mod;
		if(n>6){
			Sub2::calc();
			continue;
		}
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
