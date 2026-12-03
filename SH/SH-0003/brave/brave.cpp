#include <bits/stdc++.h>
int C,T,N,Q,a[500009],x[500009],anc[500009][20];
long long su[500009];
signed main(void) {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&C,&T);
	while(T--) {
		scanf("%d %d",&N,&Q);
		for(int i=1;i<=N;i++) {
			scanf("%d",&a[i]);
			anc[i][0]=a[i];
			su[i]=su[i-1]+a[i];
		}
		for(int i=1;i<=18;i++) {
			for(int j=1;j+(1<<i)-1<=N;j++) anc[j][i]=std::max(anc[j][i-1],anc[j+(1<<i-1)][i-1]);
		}
		for(int i=1;i<=N;i++) {
			scanf("%d",&x[i]);
		}
		while(Q--) {
			long long b,y,ti;
			scanf("%lld %lld %lld",&b,&y,&ti);
			//continue;
			if(y>x[N]) {
				printf("%lld ",b);
				continue;
			}
			int l=1,r=N,mm;
			while(l<r) {
				mm=(l+r)/2;
				if(y<x[mm]) r=mm;else l=mm+1;
			}
			r=l-1;
			int op=1;
			long long cur=y;
			int cc=0;
			while(ti>=0&&(cc<=1)) {
				if(op==1) {
					int r2=r;
					while((r<N)&&(x[r+1]-cur<=ti)&&(b>=a[r+1])) {
						int r3=r;
						long long tmp=b;
						for(int j=18;j>=0;j--) {
							if((r3+(1<<j)<=N)&&(anc[r3+1][j]<=tmp)&&(x[r3+(1<<j)]-cur<=ti)) {
								r3+=(1<<j);
							}
						}
						if(r3==r) break;
						b+=su[r3]-su[r];
						r=r3;
					}
					if(r2==r) cc++;else cc=0;
					if(r==N) break;
					ti-=(x[r+1]-cur);
					cur=x[r+1];
				} else {
					int l2=l;
					while((l>1)&&(cur-x[l-1]<=ti)&&(b>=a[l-1])) {
						int l3=l;
						long long tmp=b;
						for(int j=18;j>=0;j--) {
							if((l3-(1<<j)>=1)&&(anc[l3-(1<<j)][j]<=tmp)&&(cur-x[l3-(1<<j)]<=ti)) {
								l3-=(1<<j);
							}
						}
						if(l3==l) break;
						b+=su[l-1]-su[l3-1];
						l=l3;
					}
					if(l2==l) cc++;else cc=0;
					if(l==1) break;
					ti-=(cur-x[l-1]);
					cur=x[l-1];					
				}
				op=-op;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}