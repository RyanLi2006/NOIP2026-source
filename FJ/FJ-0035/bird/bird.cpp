#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef pair<int,int> PII;

ll read() {
	ll n=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') {
		n=(n<<1)+(n<<3)+ch-'0';
		ch=getchar();
	}
	return f==1?n:-n;
}

void write(ll x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

//=====================================================//

const int N=5007,M=N*N;
const ll MOD=1e9+7;

int n;
ll p;
int a[N];
int b[N];
int c[N]; 

ll ans;

ll qmi(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

int check() {
	for(int i=1;i<=n;i++) c[i]=0;
	for(int i=1;i<=n;i++) if(a[i]!=b[i]) c[b[i]]=1,c[b[b[i]]]=1,c[b[b[b[i]]]]=1,c[b[b[b[b[i]]]]]=1,c[b[b[b[b[b[i]]]]]]=1,c[b[b[b[b[b[b[i]]]]]]]=1;    
	for(int i=1;i<=n;i++) {
		if(c[b[i]]==0) continue;
		if(b[i]<i && b[i]) {
			for(int j=b[i];j<=i;j++) 
				if(b[j]==0 || b[j]==i) return 0;
		}
		if(b[i]>i) {
			for(int j=i;j<=b[i];j++) 
				if(b[j]==0 || b[j]==i) return 0;
		}
	}
	return 1;
}

void dfs(int u) {
	if(u==n+1) {
		if(check()) {
			ll s=0;
			for(int i=1;i<=n;i++) s+=b[i];
			ans=(ans+qmi(p,s))%MOD;
		}
		return;
	}
	for(int i=(a[u]!=0);i<=n;i++) {
		b[u]=i;
		dfs(u+1);
	}
}

//=====================================================//

void input() {
	n=read(),p=read();
	for(int i=1;i<=n;i++) {
		a[i]=read();
	}
}

void work() {
	ans=0;
	dfs(1);
	write(ans),putchar('\n');
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	read(); T=read();
	while(T--) {
		input();
		work();
	}
	return 0;
}

