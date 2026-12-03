#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10,inf=1e9+7;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
struct node{
	ll a,x;
}mo[N];
struct zhuang{
	ll x,nl,nr,ti,val,opt;
	//坐标 左 右 剩余时间 当前攻击 方向 
}ans[N];
ll _;
ll q,n;
ll maxn;
void init(int now){
	ans[now].nl=0;ans[now].nr=n+1;
	for(int i=1;i<=n;i++){
		if(ans[now].x<mo[i].x){
			ans[now].nl=i-1;
			ans[now].nr=i;
			break;
		}
	}
	return;
}
void solve(int now){
	ll dis;
	//opt: 1向右 -1向左 
	ll t;
	ans[now].opt=1;
	while(1){
		t=(ans[now].opt==1?ans[now].nr:ans[now].nl);
		dis=ans[now].x-mo[t].x;
		if(dis<0) dis*=-1;
		//printf("t=%lld dis=%lld ti=%lld\n",t,dis,ans[now].ti);
		if(ans[now].ti<dis) break;
		if(mo[ans[now].nl].a>ans[now].val&&mo[ans[now].nr].a>ans[now].val) break;
		ans[now].ti-=dis;
		ans[now].x=mo[t].x;
		if(ans[now].val>=mo[t].a){
			ans[now].val+=mo[t].a;
			if(ans[now].opt==1) ans[now].nr++;
			else ans[now].nl--;
		}
		else{
			ans[now].opt*=-1;
		}
	}
	printf("%lld ",ans[now].val);
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	_=read();_=read();
	while(_--){
		n=read();q=read();
		maxn=0;
		for(int i=1;i<=n;i++){
			mo[i].a=read();
			maxn=max(maxn,mo[i].a);
		}
		for(int i=1;i<=n;i++) mo[i].x=read();
		mo[0].x=-inf;mo[n+1].x=inf;
		for(int i=1;i<=q;i++){
			ans[i].val=read();
			ans[i].x=read();
			ans[i].ti=read();
			init(i);
			solve(i);
		}
		putchar('\n');
	}
	return 0;
}
