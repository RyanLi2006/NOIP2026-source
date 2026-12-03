/*sto_stO__永远铭记—————丁浩文—————史诗级大帅哥__Orz_orz*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define dd double
#define pii pair<int,int>
#define pll pair<ll,ll>
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=5009,MOD=1e9+7;
int c,t;
ll n,p;
ll a[N];
//io
void input(){
	n=read(),p=read();
	for(int i=1;i<=n;i++)a[i]=read();
}
//solve
ll qp(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%MOD;
		a=a*a%MOD,b>>=1;
	}
	return ans;
}
int to[N];
bool bo[N];
ll ans;
void solve(){
	ll sum=0;
	for(int i=1;i<=n;i++)bo[i]=0;
	for(int i=1;i<=n;i++){
		if(to[i]!=a[i]){
			for(int j=min(i,to[i]);j<=max(i,to[i]);j++){
				bo[j]=1;
				for(int k=min(j,to[j]);k<=max(j,to[j]);k++){
					bo[k]=1;
				}
			}
		}
	}
	for(int i=n;i>=1;i--){
		if(to[i]!=a[i]||bo[i]){
			for(int j=min(i,to[i]);j<=max(i,to[i]);j++){
				bo[j]=1;
				for(int k=min(j,to[j]);k<=max(j,to[j]);k++){
					bo[k]=1;
				}
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(to[i]!=a[i]){
			for(int j=min(i,to[i]);j<=max(i,to[i]);j++){
				bo[j]=1;
				for(int k=min(j,to[j]);k<=max(j,to[j]);k++){
					bo[k]=1;
				}
			}
		}
	}
	for(int i=n;i>=1;i--){
		if(to[i]!=a[i]||bo[i]){
			for(int j=min(i,to[i]);j<=max(i,to[i]);j++){
				bo[j]=1;
				for(int k=min(j,to[j]);k<=max(j,to[j]);k++){
					bo[k]=1;
				}
			}
		}
	}
	for(int i=1;i<=n;i++){
		sum+=to[i];
		if(bo[i]){
			int j=to[i];
			int s=min(i,j),t=max(i,j);
			for(int k=s;k<=t;k++){
				if(k>i&&to[k]<=i){
					return;
				}
				if(k<i&&to[k]>=i){
					return;
				}
			}
		}
	}
//	for(int i=1;i<=n;i++)cout<<to[i]<<' ';
//	cout<<endl;
//	for(int i=1;i<=n;i++)cout<<bo[i]<<' ';
//	cout<<endl;
	ans+=qp(p,sum);
//	cout<<sum;
	ans%=MOD;
}
void dfs(int now){
	if(now>n){
		solve();
		return;
	}
	to[now]=a[now];
	dfs(now+1);
	bo[now]=1;
	for(int i=1;i<=n;i++){
		if(i==a[now])continue;
		to[now]=i;
//		vector<int>old;
//		for(int j=min(now,to[now]);j<=max(now,to[now]);j++)old.push_back(bo[j]),bo[j]=1;
//		if(now==4&&i==1)cout<<bo[2]<<' '<<to[now]<<' '<<endl;;
		dfs(now+1);
//		for(int j=min(now,to[now]);j<=max(now,to[now]);j++)bo[j]=old[j-min(now,to[now])];
	}
}
//clear
void clear(){
	ans=0;
	for(int i=1;i<=n;i++){
		bo[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	


	c=read(),t=read();
	while(t--){
		input();
		dfs(1);
		cout<<ans<<'\n';
		clear();
	}

	return 0;
}
/*
0 1
5 352823023
2 1 1 4 3

*/
