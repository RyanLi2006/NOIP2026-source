#include<bits/stdc++.h>
#define ll long long
const int N = 5e5+10;
const ll inf = 1e18;
using namespace std;
inline ll read(){
	char c=getchar();
	ll x=0,w=1;
	while(c<'0' or c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*w;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	static char c[101]={};
	int cnt=0;
	do{
		c[++cnt]=x%10+'0';
		x/=10;
	}while(x);
	while(cnt)putchar(c[cnt--]);
	putchar(' ');
}

int n,q;
ll tmp[N],a[N],x[N];

int pre[N],suf[N];
int findpre(int x){
	return pre[x]==x?x:pre[x]=findpre(pre[x]);
}
int findsuf(int x){
	return suf[x]==x?x:suf[x]=findsuf(suf[x]);
}

ll b,y,r;

int goright(ll y,ll r){
	int start=upper_bound(x+1,x+n+1,y)-x;
	for(int i=start;i<=n and x[i]<=y+r;i=findsuf(i)){
		if(b>=a[i])b+=a[i],a[i]=0,suf[i]=findsuf(i+1);
		else return i-1;
	}
	return n;
}
int goleft(ll y,ll r){
	int start=upper_bound(x+1,x+n+1,y)-x-1;
	for(int i=start;i and x[i]>=y-r;i=findpre(i)){
		if(b>=a[i])b+=a[i],a[i]=0,pre[i]=findpre(i-1);
		else return i+1;
	}
	return 1;
}

void solve(){
	n=read();q=read();
	for(int i=1;i<=n;i++)tmp[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	x[0]=-inf;x[n+1]=inf;suf[n+1]=n+1;
	while(q--){
		for(int i=1;i<=n;i++)a[i]=tmp[i],pre[i]=suf[i]=i;
		b=read();y=read();r=read();
		if(y>x[n]){
			write(b);continue;
		}
		bool flag=0,to=1;
		while(r){
			ll tmpb=b,tmpy=y;
			if(to){
				int k=goright(y,r);
				y=min(y+r,x[k+1]-1);
				if(y<tmpy)break;
				if(tmpb==b){
					if(flag)break;
					flag=1;
				} else flag=0;
				r-=y-tmpy;
			} else {
				int k=goleft(y,r);
				y=max(y-r,x[k-1]+1);
				if(y>tmpy)break;
				if(tmpb==b){
					if(flag)break;
					flag=1;
				} else flag=0;
				r-=tmpy-y;
			}
			to^=1;
		}
		write(b);
	}
	putchar('\n');
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();int _=read();
	while(_--)solve();
	return 0;
}
