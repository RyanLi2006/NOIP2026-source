#include<bits/stdc++.h>
using namespace std;
const int N=5000+5;
#define ONLINE_JUDGE 1
typedef long long ll;
const ll MOD=1e9+7;
inline ll read(){
	ll ret=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ret=ret*10+ch-'0';
		ch=getchar();
	}
	return ret*f;
} 
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
void solve();
int main(){
	if(ONLINE_JUDGE){
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
	}
	int c,t;
	c=read(),t=read();
	while(t--){
		solve();
	}
}
ll n,p;
ll a[N];
ll b[N];
ll ans;
ll fpow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=ret*a%MOD;
		b>>=1;
		a=a*a%MOD;
	}
	return ret;
}
void dfs(int pos,ll sum,int minn){
	if(pos==n+1){
		ans+=fpow(p,sum);
		return;
	}
	int minnn=minn;
	for(int i=minn;i<=n;i++){
		b[pos]=i;
		if(i>pos)minnn=max(minnn,pos+1);
		dfs(pos+1,sum+b[pos],minnn);
	}
	if(a[pos]<minn){
		b[pos]=a[pos];
		dfs(pos+1,sum+b[pos],pos+1);
	}
}
void solve(){
	ans=0;
	n=read(),p=read();
	for(int i=1;i<=n;i++)a[i]=read();
	dfs(1,0,1);
	write(ans);
	putchar('\n');
}
/*
饿啊我怎么只有100+eps
别人感觉肯定都会做T2
我怎么就不会做T2
我思考
这个T3暴力还是错的
先交吧
关注洛谷Please_let_it_go谢谢喵 
*/
