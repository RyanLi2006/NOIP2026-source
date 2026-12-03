#include<bits/stdc++.h>
using namespace std;
#define int long long
map<int,int>mp;
int n,p;
int c,t;
const int mod=1e9+7;
int fastpow(int x,int y){
	if(y==0)return 1;
	int t=fastpow(x,y>>1);
	t=t*t%mod;
	if(y&1)t=t*x%mod;
	return t;
}
int cnt[5005];
bool vis[700005];
int s[5005];
int sp[5005];
int q[5005];
queue<int>qu;
int getnum(int a[]){
	int num=0;
	for(int i=1;i<=n;i++){
		num=num*10+a[i];
	}
	return num;
}
int getsum(int x){
	int sum=0;
	while(x){
		sum+=x%10;
		x/=10;
	}
	return sum;
}
void bfs(int x){
	qu.push(x);
	vis[x]=1;
	while(!qu.empty()){
		int t=qu.front();
		cnt[getsum(t)]++;
		qu.pop();
		int p=t,l=n;
		while(p){
			sp[l--]=p%10;
			p/=10;
		}
		for(int i=1;i<=n;i++)q[i]=sp[i];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				for(int k=j;k<=i;k++)sp[k]=i;
				for(int k=i;k<=n;k++){
					sp[k]=i;
					int qs=getnum(sp);
					if(!vis[qs]){
						vis[qs]=1;
						qu.push(qs);
					}
				}
				for(int k=j;k<=n;k++)sp[k]=q[k];
			}
		}
	}	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		memset(cnt,0,sizeof(cnt));
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>s[i];
		bfs(getnum(s));
		int ans=0;
		for(int i=0;i<=n*n;i++){
			ans=(ans+fastpow(p,i)*cnt[i]%mod)%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
