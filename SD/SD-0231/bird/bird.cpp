#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std; 
const int N=5e3+3,inf=1e18,mod=1e9+7;

int c;
int n,p;
int a[N],ans;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}	
	return res;
}
int add(int a,int b){
	return a+b>=mod?a+b-mod:a+b;
}
/*
题意：
给一个序列染色，合法条件不知道，AFO 
*/
int col[N],vis[N];
bool check(int t,int nn){
	for(int i=1;i<nn;i++){
		if(t<col[i]&&i<col[t]&&t!=nn)return 0;
	}
	return 1;
} 
void dfs(int t,int s){
	if(t>n){
		ans=add(ans,qpow(p,s));
		for(int i=1;i<=n;i++)cout<<col[i]<<" ";
		cout<<"\n";
		return;
	}
	int tk=0;
	if(a[t])tk=1;
	for(int i=tk;i<=n;i++){
		if(vis[t]&&i==0)continue;
		if(check(i,t)){
			col[t]=i;
			vis[i]++;
			dfs(t+1,s+i);
			vis[i]--;
		}
	}
}
void sol(){
	cin>>n>>p;ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i],vis[i]=0;
	}
	dfs(1,0);
	cout<<ans<<"\n";	
}

signed main(){
	int T;
	cin.tie(0)->sync_with_stdio(false);	
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)sol();
}
/*
big#Surprise@26
*/
