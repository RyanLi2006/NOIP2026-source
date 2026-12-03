#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
//5s,1024MB
const int N=5005;
int n,p,a[N];//0<=a[i]<=n
const int NN=N*N/4+100;
int em[NN],es[NN];
int f[N],d[N][2];
void init(){
	memset(f,0,sizeof(f));f[0]=1;
	memset(d,0,sizeof(d));
	for(int j=1;j<=n;++j){
		d[j][0]=(d[j][0]+f[j-1])%mod;
		d[j][1]=(d[j][1]+1ll*(es[j]-es[0]+mod)*f[j-1])%mod;
		for(int i=1;i<j;++i){
			int dh=(1ll*(es[j-1]-es[i]+mod)*d[i][0]+d[i][1])%mod*f[j-i-1]%mod*em[(j-i-1)*i]%mod;
			d[j][0]=(d[j][0]+mod-dh)%mod;
			d[j][1]=(d[j][1]+1ll*(mod-dh)*(es[j]-es[i]+mod))%mod;
		}
		for(int i=1;i<=j;++i){
			int ff=1ll*f[j-i]*em[i*(j-i)]%mod;
			f[j]=(f[j]+1ll*d[i][1]*ff)%mod;
			f[j]=(f[j]+1ll*d[i][0]*ff%mod*(es[j]-es[i]+mod))%mod;
		}
	}
}
int ff[N];
bool ok[N][N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int te,T;scanf("%d%d",&te,&T);
	//多测清空?
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		int nn=max(n+100,n*n/4+50);
		em[0]=1;for(int i=1;i<=nn;++i)em[i]=1ll*em[i-1]*p%mod;
		es[0]=1;for(int i=1;i<=nn;++i)es[i]=(em[i]+es[i-1])%mod;
		init();
		/*
		int ans=0;
		for(int S=0;S<(1<<n);++S){
			vector<int>v(n+1);
			for(int i=1;i<=n;++i){
				v[i]=(S>>(i-1)&1);
			}
			int ff=1;
			for(int l=1;l<=n;++l)for(int r=l;r<=n;++r){
				int cnt=0;
				for(int i=l;i<=r;++i)cnt+=v[i];
				if(!cnt)continue;
				int fl=1;
				for(int i=l;i<=r;++i)if(v[i]){
					if(a[i]<l||a[i]>r)fl=0;
				}
				for(int i=l;i<=r;++i)for(int j=i+1;j<=r;++j){
					if(!v[i]||!v[j])continue;
					if(a[i]>=j&&a[j]<=i)fl=0;
				}
				if(!fl)continue;
				ff=0;
			}
			if(!ff)continue;
			int cj=1,i=0;
			for(int j=1;j<=n+1;++j)if(j==n+1||v[j]){
				int xs=1ll*f[j-i-1]*em[(j-i-1)*i]%mod;
				cj=1ll*cj*xs%mod;
			}
			for(int i=1;i<=n;++i)if(v[i])cj=1ll*cj*em[a[i]]%mod;
			ans=(ans+cj)%mod;
		}
		printf("%d\n",ans);
		*/
		ok[0][n+1]=1;
		for(int i=1;i<=n;++i){
			ok[0][i]=(a[i]==0||a[i]>i);ok[i][n+1]=(a[i]==0||a[i]<i);
			for(int j=i+1;j<=n;++j){
				ok[i][j]=0;
				if(a[i]>=i&&a[i]<j)continue;
				if(a[j]>i&&a[j]<=j)continue;
				ok[i][j]=1;
			}
		}
		for(int i=0;i<=n+1;++i)ff[i]=0;
		ff[0]=1;
		for(int i=0;i<=n;++i)for(int j=i+1;j<=n+1;++j){
			if(!ok[i][j])continue;
			int xs=1ll*f[j-i-1]*em[(j-i-1)*i]%mod*(j>n?1:em[a[j]])%mod;
			ff[j]=(ff[j]+1ll*ff[i]*xs)%mod;
		}
		printf("%d\n",ff[n+1]);
	}
	return 0;
}
//好像会了!
//找一个子序列表示不合法的位置，则中间整块没有影响;它们不能有合法子区间，怎么判断啊
//等价于找所有冲突位置,相邻一定冲突，且不能ai=i
//赢！
