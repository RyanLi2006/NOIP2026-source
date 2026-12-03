#include <bits/stdc++.h>
#define MOD 1000000007
inline int pw(int a,int b) {
	int as=1;
	while(b) {
		if(b&1) as=1ll*as*a%MOD;
		a=1ll*a*a%MOD;b>>=1;
	}
	return as;
}
int C,T,N,P,a[5009],b[5009],c[5009],as;
void chk() {
	for(int i=1;i<=N;i++) c[i]=b[i];
	while(1) {
		int oo=0;
		for(int i=1;i<=N;i++) {
			if(c[i]==-1) {
				continue;
			}
			if(c[i]>i) {
				bool gg=0;
				for(int j=i+1;j<=c[i];j++) {
					if(c[j]!=-1) gg=1;
				}
				if(!gg) {
					c[i]=-1;
					oo=1;
				}
			} else {
				bool gg=0;
				for(int j=i-1;j>=c[i];j--) {
					if(c[j]!=-1) gg=1;
				}
				if(!gg) {
					c[i]=-1;
					oo=1;
				}				
			}
		}
	//	for(int i=1;i<=N;i++) printf("%d ",c[i]);printf("\n");
		if(!oo) break;
	}
	int su=0;
	for(int i=1;i<=N;i++) {
		if(c[i]!=-1) return;
		su+=b[i];
	}
	as=(as+pw(P,su))%MOD;
}
void dfs(int n) {
	if(n==N+1) {
		chk();
		return;
	}
	for(int i=0;i<=N;i++) {
		b[n]=i;
		dfs(n+1);
	}
}
int su[5009],f2[25000009],d2[5009],d3[5009][2],d4[5009];
signed main(void) {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d %d",&C,&T);
	while(T--) {
		scanf("%d %d",&N,&P);
		f2[0]=1;//su[0]=1;
		for(int i=1;i<=N+1;i++) {
			su[i]=(su[i-1]+pw(P,i))%MOD;
		}
		int ww=1;
		for(int i=0;i<=N*N;i++) {
			f2[i]=ww;
			ww=1ll*ww*P%MOD;
		}
		memset(d3,0,sizeof(d3));
		d4[0]=1;
		for(int i=1;i<=N;i++) {
			//0 qian
			//1 hou
			for(int j=i;j>=1;j--) {
				int ww=1ll*d4[i-j]*f2[j*(i-j)]%MOD;
				if(j==1) {
					d3[i][0]=(d3[i][0]+1ll*d4[j-1]*(su[i+1]+MOD-su[j])%MOD*su[i]%MOD*ww)%MOD;
					d3[i][1]=(d3[i][1]+1ll*d4[j-1]*su[i]%MOD*ww)%MOD;
				} else {
					int ff=(1ll*d3[j-1][1]*su[j]+MOD-d3[j-1][0])%MOD*ww%MOD;
					d3[i][1]=(d3[i][1]+ff)%MOD;
					d3[i][0]=(d3[i][0]+1ll*(su[i+1]+MOD-su[j])*ff)%MOD;
				}
			}
			d4[i]=d3[i][1];
		}
		memset(d2,0,sizeof(d2));
		for(int i=1;i<=N;i++) {
			scanf("%d",&a[i]);
		}
		d2[N+1]=d4[N];
		for(int i=1;i<=N;i++) {
			if(a[i]==0||a[i]>i) {
				d2[i]=d4[i-1];
			}
		}
		for(int j=1;j<=N;j++) {
			int ww=1;
			for(int k=j+1;k<=N+1;k++) {
				if(k>j+1) ww=1ll*ww*f2[j]%MOD;
				if(a[j]>j&&a[j]<k) continue;
				if(k<=N&&a[k]<=k&&a[k]>j) continue;
				d2[k]=(d2[k]+1ll*d2[j]*d4[k-j-1]%MOD*f2[a[j]]%MOD*ww)%MOD;
			}
		}
		printf("%d\n",d2[N+1]);
	}
}