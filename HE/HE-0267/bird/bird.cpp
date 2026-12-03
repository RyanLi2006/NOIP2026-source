#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define R(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=5005,P=1e9+7;
int qmi(int a,int b){int r=1;for(;b;b>>=1,a=1ll*a*a%P)if(b&1) r=1ll*r*a%P;return r;}
int c,T,n,p,a[N],b[N],ans,col[N],id[N];
struct Node{int l,r,x;};vector<Node> S; 
bool check_choose(){
	int len=S.size();F(i,1,len) id[i]=i;
	do{
		F(i,1,n) col[i]=a[i];
		F(i,1,len)F(j,S[id[i]-1].l,S[id[i]-1].r) col[j]=S[id[i]-1].x;
		bool f=1;F(i,1,n)if(col[i]!=b[i]) f=0;
		if(f) return 1;
	}while(next_permutation(id+1,id+1+len)); 
	return 0;
}bool redfs(int i){
	if(i==n+1) return check_choose();
	if(b[i]!=a[i]){S.push_back({min(i,b[i]),max(i,b[i]),b[i]});bool f=redfs(i+1);S.pop_back();return f;}
	bool f=redfs(i+1);if(f) return 1;
	S.push_back({min(i,b[i]),max(i,b[i]),b[i]});f=redfs(i+1);S.pop_back();return f;
}void ck(){
	int sum=0;F(i,1,n) sum+=b[i];
	S.clear();if(redfs(1)) ans=(ans+qmi(p,sum))%P;
}void dfs(int u){
	if(u==n+1){ck();return;}
	if(!a[u]) b[u]=0,dfs(u+1);
	F(i,1,n) b[u]=i,dfs(u+1);
}void solve(){
	cin>>n>>p,ans=0;F(i,1,n) cin>>a[i];dfs(1);cout<<ans<<'\n';
}int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;while(T--) solve();
	return 0;
}
