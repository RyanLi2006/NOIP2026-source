#include<bits/stdc++.h>
using namespace std;
const int N=10005,mod=1e9+7;
inline int read(){
	int f=1,x=0;char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
void output(long long a){
	long long b=1;
	while(b*10<=a) b*=10;
	while(b){
		putchar('0'+a/b);
		a%=b;
		b/=10;
	}
}
int ksm(int a,int b){
	if(a==1) return 1;
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
unsigned long long has(int*a,int n){
	unsigned long long res=0;
	for(int i=1;i<=n;i++) res=res*n*2+a[i]%mod;
	return res;
}
int c,T;
int n,p,ans;
int a[N][N];
map<unsigned long long,bool>used;
void dfs(int step){
	if(step>n){
		unsigned long long o=has(a[n],n);
		if(used[o]) return;
		used[o]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=a[n][i];
		ans=(ans+ksm(p,sum))%mod;
		return;
	}
	for(int i=1;i<=n;i++) a[step][i]=a[step-1][i];
	for(int l=1;l<=step;l++){
		for(int r=step;r<=n;r++){
			for(int i=l;i<=r;i++) a[step][i]=step;
			dfs(step+1);
			for(int i=l;i<=r;i++) a[step][i]=a[step-1][i];
		}
	}
	dfs(step+1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	srand(time(0));
	while(T--){
		ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) a[0][i]=read();
		dfs(1);
		used.clear();
		printf("%d\n",ans);
	}
	return 0;
}

