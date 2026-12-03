#include<bits/stdc++.h>
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
#define int long long
const int N=1e6+5;
//const int mod=998244353;
//const int mod=1e9+7;
int read(){
	char c=getchar();
	int x=0;
	short f=0;
	while(c<'0'||c>'9'){
		if(c=='-') f=1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*((1<<1)+(1<<3))+c-'0';
		c=getchar();
	}
	return ((f)?(-x):(x));
}
int c,t;
int n,q;
int a[N],x[N];
int b,y,r;
short direct;
int cnt[N];
//cnt=-1 初次交手
//cnt=0 已击败
//cnt=x 被击败x次
//如果cnt>1那就直接break
int fir,tim,nxt;
int fab(int x){
	return ((x<0)?(-x):(x));
}
void solve(){
	n=read(),q=read(),direct=1;
	for(int i=1;i<=n;++i) a[i]=read();
	for(int i=1;i<=n;++i) x[i]=read();
	while(q--){
		memset(cnt,-1,sizeof(cnt));
		b=read(),y=read(),r=read(),tim=0,direct=1;
		fir=lower_bound(x+1,x+1+n,y)-x;
		tim=x[fir]-y;
		if(fir>n||(b<a[fir]&&b<a[fir-1])){
			cout<<b<<' ';
			continue;
		}
//		printf("fir=%d\n",fir);
		while(tim<=r){
//			printf("arrive at %d\n",x[fir]);
//			printf("fir=%d\n",fir);
			if(cnt[fir]==0) continue;
			if(cnt[fir]>1) break;
			if(a[fir]<=b) b+=a[fir],cnt[fir]=0;//printf("braver wins!\n");
			else direct=-direct,++cnt[fir];//printf("braver loses...\n");
			if(fir+direct<1||direct+fir>n) break;
			nxt=fir+direct;
//			printf("nxt=%d\n",nxt);
			//这时候脑子里已经一团浆糊了
			tim+=fab(x[nxt]-x[fir]);
			fir=nxt;
		}
		cout<<b<<' ';
	}
	puts("");
}
signed main(){
	fre("brave")
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
//大概有个12
