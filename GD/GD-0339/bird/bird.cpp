#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 5005
#define M2 (1<<16)+7
#define M1 200005
int read(){int x=0; char c=getchar(); while(c<'0'||c>'9') c=getchar();
	while('0'<=c&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar(); return x;
}
void write(int x){if(x>9) write(x/10); putchar(x%10^48);	}
using namespace std;
const int mod=1e9+7;
int n,p,a[N],pow_p[N*N];
bool bz[M1]; int b[7];
void down_b(int *b,int s){
	for(int i=1;i<=n;i++) b[i]=s%(n+1),s/=(n+1);
}
int get_s(int *b){
	int s=0;
	for(int i=n;i>=1;i--) s=s*(n+1)+b[i];
	return s;
}
void dfs(int s){
	if(bz[s]) return ; bz[s]=1;
	int c[7];
//	for(int i=1;i<=n;i++) cout<<b[i]<<' '; cout<<endl;
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			down_b(c,s);
			for(int j=l;j<=i;j++) c[j]=i;
			for(int r=i;r<=n;r++){
				c[r]=i;
				dfs(get_s(c));
			}
		}
	}
}
void solve1(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	pow_p[0]=1;
	for(int i=1;i<=n*n;i++) pow_p[i]=pow_p[i-1]*p%mod;
	int m=1;
	for(int i=1;i<=n;i++) m*=(n+1);
	for(int i=0;i<m;i++) bz[i]=0;
	for(int i=1;i<=n;i++) b[i]=a[i];
//	cout<<get_s()<<endl;
	dfs(get_s(b));
	int sum=0,ans=0;
	for(int i=0;i<m;i++){
		if(!bz[i]) continue;
		down_b(b,i);
		sum=0;
		for(int j=1;j<=n;j++) sum+=b[j];
//		for(int i=1;i<=n;i++) cout<<b[i]<<' '; cout<<endl;
		ans+=pow_p[sum]; ans%=mod;
	}
	write(ans); putchar('\n');
}
int f[M2];
void ADD(int &a,int b){a+=b; if(a>=mod) a-=mod;	}
void solve2(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	pow_p[0]=1;
	for(int i=1;i<=n*n;i++) pow_p[i]=pow_p[i-1]*p%mod;
	for(int i=0;i<(1<<n);i++) f[i]=0;
	f[0]=1;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			for(int k=j;k>=1;k--){
				if(i&(1<<k-1)) continue;
				else {
					ADD(f[i|(1<<k-1)],f[i]*pow_p[j]%mod);
					break;
				}
			}
			for(int k=j;k<=n;k++){
				if(i&(1<<k-1)) continue;
				else {
					if(k!=j) ADD(f[i|(1<<k-1)],f[i]*pow_p[j]%mod);
					break;
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		int sum=0;
		for(int j=1;j<=n;j++)
			if(!(i&(1<<j-1))) sum+=a[j];
		ADD(ans,f[i]*pow_p[sum]%mod);
	}
	write(ans); putchar('\n');
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		if(C<=2)
			solve1();
		else 
			solve2();
	}
	return 0;
}
