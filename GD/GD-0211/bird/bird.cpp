#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
#define fg cout<<"-------------------------------------------------"<<endl
#define pb push_back
#define mk make_pair
#define pii pair<ll,int>
#define mt(x) memset(x,0,sizeof(x))
#define inf (ll)1e18
using namespace std;
const int N=5e3+5,mod=1e9+7;
bool M1;
ll C,T,n,p;
ll a[N],ans,b[N];
ll ksm(ll x,ll y){
	ll res=1,base=x;
	while(y){
		if(y&1) res=res*base%mod;
		base=base*base%mod;
		y>>=1;
	}
	return res;
}
struct node{
	int l,r,c;
}s1[N],s2[N];
int c1,c2,top;
int d[N],stk[N];
int pd(int x,int y){
	if(s1[x].l>=s2[y].l&&s1[x].l<=s2[y].r&&s2[y].r>=s1[x].l&&s2[y].r<=s1[x].r&&s1[x].c!=s2[y].c) return 1;
	return 0;
}
int check(){
	c1=c2=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(b[j]==a[j]&&d[j]) continue;
			if(b[j]==i){
				if(j<i) s1[++c1]=(node){j,i,i};
				else if(j>i) s2[++c2]=(node){i,j,i};
				else if(i==j) s1[++c1]=(node){i,i,i},s2[++c2]=(node){i,i,i};
			}
		}
	}
	for(int i=1;i<=c1;i++){
		for(int j=s1[i].l;j<=s1[i].r;j++){
			if(b[j]==a[j]&&b[j]!=s1[i].c&&d[j]) return 0;
		}
	}
	for(int i=1;i<=c2;i++){
		for(int j=s2[i].l;j<=s2[i].r;j++){
			if(b[j]==a[j]&&b[j]!=s2[i].c&&d[j]) return 0;
		}
	}
	for(int i=1;i<=c1;i++){
		for(int j=1;j<=c2;j++){
			if(pd(i,j)) return 0;
		}
	}
	return 1;
}
int ck(){
	for(int i=1;i<=n;i++){
		if(b[i]==0) d[i]=1;
		else d[i]=0;
	}
	for(int i=0;i<(1<<top);i++){
		for(int j=1;j<=top;j++){
			if((i>>(j-1))&1){
				d[stk[j]]=1;
			}else{
				d[stk[j]]=0;
			}
			if(b[stk[j]]==0) d[stk[j]]=1;
		}
		if(check()) return 1;
	}
	return 0;
}
void dfs(int u,ll sum){
	if(u==n+1){
		if(!ck()) return;
		ans=(ans+ksm(p,sum))%mod;
	}else{
		for(int i=0;i<=n;i++){
			if(i==0&&a[u]!=0) continue;
			b[u]=i;
			if(b[u]==a[u]) stk[++top]=u;
			dfs(u+1,sum+i);
			if(b[u]==a[u]) top--;
		}
	}
}
void work(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6) dfs(1,0);
	else{
		
	}
	cout<<ans<<endl;
}
bool M2;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--) work();
//	cerr<<"used memory="<<(&M1-&M2)/1024/1024<<"MB"<<endl;
	return 0;
}
/*

*/
