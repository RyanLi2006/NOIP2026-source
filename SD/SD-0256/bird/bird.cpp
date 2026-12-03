#include<bits/stdc++.h>
//#include<bits/extc++.h>
using namespace std;
//using namespace __gnu_cxx;
#define int long long
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define EDGE(i,u) for(int i=head[u];~i;i=e[i].nxt)
#define fi first
#define se second
#define pb push_back
#define pii pair<int,int> 
int read(){
	char c=getchar();int k=0,f=1;
	while(c<'0' or c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';c=getchar();
	}
	return k*f;
}
void print(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}

const int N=5e5+5;

const int mod=1e9+7;

int a[N];

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

int b[N],aaa=0;
int n,q;

void dfs(int now){
	if(now>n){
		int is=0;
		FOR(i,1,n){
			if(a[i]!=b[i]) is=1;
		}
		if(is) FOR(i,1,n){
			if(b[i]>i and b[b[i]]<=i or b[i]<i and b[b[i]]>i) return;
		}
		int ans=0;
		FOR(i,1,n) ans+=b[i];
		
		aaa+=qpow(q,ans);
		return;
	}
	int ff=1;
	if(a[now]==0) ff=0;
	FOR(i,ff,n){
		b[now]=i;
		dfs(now+1);
	}
}

void solve(int c){
	aaa=0;
	n=read();q=read();
	FOR(i,1,n){
		a[i]=read();
	}
	dfs(1);
	print(aaa),putchar('\n');
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve(c);
	return 0;
} 
