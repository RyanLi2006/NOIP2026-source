#include<bits/stdc++.h>
#define ll long long
#define N 200001
#define INF 1e18
using namespace std;
ll c,t,n,q,w,r,u,v;
vector<ll> e[N];
struct bomb{ll a,b;}b[N];
ll read(){
	ll x=0,f=1;
	char ch=' ';
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
bool cmp(bomb x,bomb y){return x.b>y.b;}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		q=read();
		for(int i=1;i<=n;i++){
			b[i].a=read();
			b[i].b=read();
		}
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<n;i++){
			u=read();
			v=read();
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			w=read();
			r=read();
			if(w>=n) write(0);
			else write(b[w+1].b);
			putchar('\n');
		}
	}
	return 0;
} 
