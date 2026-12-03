#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=85,mod=1e9+7;
int c;
int n,p,a[N],in1[10],pw[10];
bool vis[1000001];
int qpow(int a,int b){
	int re=1;
	for(;b;(a*=a)%=mod,b>>=1){
		if(b&1)	(re*=a)%=mod;
	}return re;
}
void sub1(){//นใหั 
	memset(vis,0,sizeof(vis));
	queue<int>q;
	int st=0;
	for(int i=1;i<=n;i++)	st=st*10+a[i];
	q.push(st);
	while(q.size()){
		int u=q.front();q.pop();
		if(vis[u])	continue;
		vis[u]=1;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					//[i,j]->k
					int tail=u%pw[n-j];
					int nw=k*in1[j-i+1];
					nw*=pw[n-j];
					int v=u/pw[n-i+1]*pw[n-i+1]+nw+tail;
					if(!vis[v])	q.push(v);
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<1000000;i++){
		if(vis[i]){
			int cnt=0,u=i;
			while(u){
				cnt+=u%10;u/=10;
			}
			(ans+=qpow(p,cnt))%=mod;
		}
	}
	cout<<ans<<"\n";
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)	cin>>a[i];
	if(1<=c&&c<=2)	return sub1(),void();
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	in1[1]=1;pw[0]=1;pw[1]=10;
	for(int i=2;i<=6;i++){
		in1[i]=in1[i-1]*10+1;
		pw[i]=pw[i-1]*10;
	}
	int T;cin>>c>>T;
	while(T--)	solve();
	return 0;
}
