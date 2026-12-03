#include<bits/stdc++.h>
#define N 200005
#define ll long long
#define mod 1000000007
#define wk(x) write(x),putchar(' ')
#define wh(x) write(x),putchar('\n')
using namespace std;char st;
ll n,m,k,jk,ans,sum,num,cnt,tot;
ll dis[N],vis[N];

void read(ll &x){
	x=0;ll ff=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')) ff=(ch=='-'?-1:ff),ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=ff;return;
}

void write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10) write(x/10);
	putchar('0'+(x%10));return;
}

ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
char ed;

void dfs(ll x,ll y,ll zz){
	if(y>=zz||x>cnt||y>ans){
		if(y>=zz) ans=min(ans,y);
		return;
	}
	if(x<=5){ll z=1;
		for(ll i=0;i<=vis[x];i++) dfs(x+1,y*z,zz),z*=dis[x];
	}else{
		for(ll i=1;i<=vis[x];i++){
			if(y<zz) y*=dis[x];
		}
		if(y<zz) dfs(x+1,y,zz);
		else{
			ans=min(ans,y);return;
		}
	}return;
}

void solve(){
	ll x,y;read(x),read(y);
	if(x>y) swap(x,y);
	if(y%x==0){
		wh(y);return;
	}
	ll zzz=min(y-x,10000ll);sum=1e18+1;
	for(ll i=0;i<=zzz;i++) sum=min(sum,lcm(x+i,y+i));
	for(ll i=max(0ll,y-x-10000);i<=y-x;i++) sum=min(sum,lcm(x+i,y+i));
	ans=1e18+1;
	cnt=0;ll z=y-x;ll p=sqrt(z);
	for(ll i=2;i<=p;i++){
		if(z%i==0){
			z/=i;dis[++cnt]=i;vis[cnt]=1;
			while(z%i==0) vis[cnt]++,z/=i;
		}
	}
	if(z!=1) dis[++cnt]=z,vis[cnt]=1;
//	for(ll i=1;i<=cnt;i++) wk(dis[i]);
//	puts("");
	dfs(1,1,x);
	if((y-x)/x<1) wh(min(sum,lcm(x,y)));
	else wh(min(((y-x)/ans+1)*ans,sum));
	/*
	ll z=(y-x-1)/x;
	wh(z);
	if(z>=1) wh(((y-x)/z)*(z+1));
	else wh(lcm(x,y));*/
//	ll z=y-2*x;
//	if(z<=0) wh(lcm(x,y));
//	else wh((x+z)*2);
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 3
1000000000 1
398999 1198999
900000001 999999991

12
9
10
10
18
999999999000000000
1200000
*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(jk),read(jk);while(jk--) solve();
	return 0;//long long ll ll
}
