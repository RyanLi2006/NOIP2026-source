#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch==45)zt = 1;ch = getchar();}while(ch>=45&&ch<=57){x = (x<<3)+(x<<1)+(ch^48);ch = getchar();}return zt?-x:x;}
const int N = 5e3 + 10,mod = 1e9 + 7;
int n,m,C,ans,a[N],c[N],f[21][(1<<21)];
int qm(int x){return x>=mod?x-mod:x;}
void add(int&x,const int&y){x += y;if(x>=mod)x -= mod;}
void CX(const int&qid){
	n = read();m = read();c[0] = 1;ans = 0;
	for(int i=1;i<=n;i++)a[i] = read(),c[i] = c[i-1]*m%mod;
	for(int i=1;i<=n;i++){
		for(int j=0;j<(1<<(n+1));i++){
			if((j>>i)&1)add(f[i][j],qm(f[i-1][j]+f[i-1][j^(1<<i)])*c[i]%mod);
			else{
				for(int k=1;k<i;i++)if((j>>k)&1)add(f[i][j],f[i-1][j^(1<<k)]*c[k]%mod);
				for(int k=i+1;k<=n;k++)if((j>>k)&1)add(f[i][j],qm(f[i-1][j]+f[i-1][j^(1<<k)])*c[k]%mod);
			}
			// if(a[i]==0){
			// 	int x = 0;
			// 	for(int k=i+1;k<=n;k++)x |= (1<<k);
			// 	for(int k=1;k<i;k++)if((j>>k)&1)&&())add(f[i][j],f[i-1][j]*c[0]%mod);
			// }
		}
	}
	for(int j=0;j<(1<<(n+1));j++)add(ans,f[n][j]);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C = read();int qqq = read();
	for(int qid=1;qid<=qqq;qid++)CX(qid);
	return 0;
}
/*
O(2nlog+q*log*log)

*/