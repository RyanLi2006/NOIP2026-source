#include<bits/stdc++.h>
using namespace std;
using i64=long long;
using u32=unsigned;
using u64=unsigned long long;

const int N=85;
const u64 P=1e9+7;

int tid;

int n,a[N];
u64 p,pw[N];
u64 f[N][2][2];
u64 g[N][N][N],s[N][N];
u64 res[N];

u64 calc(int l,int r){
	u64 x=0;
	for(int w=l;w<=r;++w){
		if(a[l]==w||a[r]==w||)
	}
	return x;
}

void Main(){
	cin>>n>>p;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}

	pw[0]=1;
	for(int i=1;i<=n;++i){
		pw[i]=pw[i-1]*p%P;
	}

	for(int len=1;len<=n;++len){
		for(int l=1,r=len;r<=n;++l,++r){
			s[l][r]=0;
			fill(g[l][r]+1,g[l][r]+n+1,0);
			for(int x=l;x<=r;++x){
				res[l]=pw[x];
				for(int a=l+1;a<=r;++a){
					res[a]=res[a-1]*pw[x]%P;
					if(a==r)continue;
					for(int b=a;b>=l+1;--b){
						(res[a]+=res[b-1]*(s[b][a]-g[b][a][x]))%=P;
					}
				}
				g[l][r][x]=res[r];
				(s[l][r]+=g[l][r][x])%=P;
			}
		}
	}

	for(int l=n;l>=1;--l){
		{
			u64 prd=1;
			for(int k=l;k<n;++k){
				(prd*=pw[a[k]])%=P;
				(f[l][0][0]+=f[k+1][1][0]*prd)%=P;
				(f[l][0][1]+=f[k+1][1][1]*prd)%=P;
			}
			(prd*=pw[a[n]])%=P;
			(f[l][0][0]+=prd)%=P;
		}
		{
			for(int k=l;k<n;++k){
				(f[l][1][0]+=(f[k+1][0][0]+f[k+1][1][0])*calc(l,k))%=P;
				(f[l][1][1]+=(f[k+1][0][1]+f[k+1][1][1])*calc(l,k))%=P;
			}
			(f[l][1][1]+=calc(l,n))%=P;
		}
	}
	cout<<(f[1][0][0]+f[1][0][1]+f[1][1][0]+f[1][1][1])%P<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;
	cin>>tid>>t;
	for(;t--;){
		Main();
		memset(f,0,sizeof(f));
	}
	#ifndef _WIN32
	system("grep VmPeak /proc/${PPID}/status 1>&2");
	#endif
}