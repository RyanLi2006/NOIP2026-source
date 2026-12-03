#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch==45)zt = 1;ch = getchar();}while(ch>=45&&ch<=57){x = (x<<3)+(x<<1)+(ch^48);ch = getchar();}return zt?-x:x;}
const int N = 1e6 + 10;
int n,m,k,cnt,ans,a[N],p[N];
void dfs(int x,int g){
	if(x==cnt+1){
		if(n%g!=m%g)return;
		int s = (g-n%g)%g;
		ans = min(ans,(n+s)*(m+s)/g);
		return;
	}
	for(int i=0,s=g;i<=p[x];i++,s*=a[x])dfs(x+1,s);
}
void CX(){
	n = read();m = read();
	if(n>m)swap(n,m);
	if(n==m){cout<<n<<'\n';return;}
	k = m-n;cnt = 0;
	for(int i=2;i*i<=k;i++){
		if(k%i==0)a[++cnt] = i,p[cnt] = 0;
		while(k%i==0)p[cnt]++,k /= i;
	}
	if(k>1)a[++cnt] = k,p[cnt] = 1;
	ans = n*m;
	dfs(1,1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();int qqq = read();
	while(qqq--)CX();
	return 0;
}
/*
m-n k
n m
n n+k

(a-b)*x=n*(b-a)+k*b


*/