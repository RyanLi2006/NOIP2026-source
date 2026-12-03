#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
namespace zyx_{

ll read(){
	ll x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return x*f;
}
void print(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) print(x/10);
	putchar('0'+x%10);
	return ;
}
ll c,T,a,b;
bool st[N];
ll pri[N],num;
void eular(){
	for(int i=2;i<N;i++){
		if(!st[i]) pri[++num]=i;
		for(int j=1;j<=num;j++){
			ll x=i*pri[j];
			if(x>N) break;
			st[x]=true;
			if(i%pri[j]==0) break;
		}
	}
	return ;
}
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	return (y==0)?x:gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
ll rd[N],top,now;
bool vis[N];
void dfs(int step,ll x,ll y){
	if(step>top){
		ll mod=1;
		for(int i=1;i<=top;i++)
			if(vis[i]) mod*=rd[i];
		ll add=(mod-(x%mod)+mod)%mod;
		ll xxx=x+add,yyy=y+add;
		ll res=lcm(xxx,yyy);
		now=min(now,res);
		return ;
	}
	vis[step]=1; dfs(step+1,x,y);
	vis[step]=0; dfs(step+1,x,y);
}
ll calc(ll x,ll y){
	if(x<y) swap(x,y); 
	if(x%y==0) return x;
	if(x-y==1) return x*y;
	ll d=x-y; top=0;
	ll add=(d-(x%d)+d)%d;
	ll xxx=x+add,yyy=y+add;
	now=lcm(xxx,yyy);
	for(int i=1;i<=num;i++){
		while(d%pri[i]==0){
			rd[++top]=pri[i];
			d/=pri[i];
		}
		if(d==1) break;
	}
	if(d!=1) rd[++top]=d;
	dfs(1,x,y);
	return now;
}
int my_main(){
	c=read(); T=read();
	eular();
	while(T--){
		a=read(); b=read();
		ll ans=calc(a,b);
		print(ans);
		putchar('\n');
	}
	return 0;
}

}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	zyx_::my_main();
	return 0;
}
