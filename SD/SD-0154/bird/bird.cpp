#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007 
#define N 5005
using namespace std;
int c,T,n,p,a[N],vis[N],ans=0,f[N];
map<int,int> mp;
ll ksm(ll a,ll b){
	ll ans=1,p=a;
	while(b){
		if(b&1) ans=ans*p%mod;
		p=p*p%mod;
		b>>=1;
	}
	return ans;
}
bool check(int p[]){
	for(int i=1;i<=n;i++){
		if(p[i]==0) continue;
		if(p[i]<i){
			for(int j=p[i];j<i;j++){
				if(p[j]==0||p[j]>=i||(j!=p[i]&&p[j]<p[i])) return 0;
			}
		}
		if(p[i]>i){
			for(int j=i+1;j<=p[i];j++){
				if(p[j]==0||p[j]<=i||(j!=p[i]&&p[j]>p[i])) return 0;
			}
		}
	}
	return 1;
}
void dfs(int x){
	if(x==n+1){
		if(check(vis)){
			int t=0,tt=0;
			for(int i=1;i<=n;i++) t+=vis[i],tt=tt*10+vis[i];
			if(!mp[tt]){
				mp[tt]=1;
				ans+=ksm(p,t);
			}
		}
		return;
	}
	for(int i=(a[x]!=0);i<=n;i++){
		vis[x]=i;
		dfs(x+1);
	}
}
void work(){
	mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
		return;
	}
	cout<<rand()<<"\n";
}
int main(){
	srand(time(0));
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) work();
	return 0;
}
/*T3什么东西？dp？
为什么我连暴力也写不出来？？？
QWQ
a~~~~ 
*/ 
