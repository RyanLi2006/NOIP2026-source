#include<bits/stdc++.h>
using namespace std;
long long ccc,ttt,ooo,n,m,t,h,d[400000][20],a[1000000];
long long xx,yy,zz,ans;
long long mo1(long long x) {
	return (x+998244353)%998244353;
}
long long mo2(long long x) {
	return (x+1000000007)%1000000007;
}
long long ksm1(long long x,long long y) {
	long long bbbb=1;
	while(y) {
		if(y&1) bbbb=mo1(bbbb*x);
		y>>=1;
		x=mo1(x*x);
	}
	return bbbb;
}
long long ksm2(long long x,long long y) {
	long long bbbb=1;
	while(y) {
		if(y&1) bbbb=mo2(bbbb*x);
		y>>=1;
		x=mo2(x*x);
	}
	return bbbb;
}
map<long long,long long >mp;
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>ccc>>ttt;
	while(ttt--) {
		ooo=ttt+1;
		cin>>n>>m;
		xx=0;
		yy=0;
		for(long long i=1; i<=n; i++) {
			cin>>d[1][i];
			xx=mo1(mo1(xx*998244353)+d[1][i]);
			yy=mo2(mo2(yy*1000000007)+d[1][i]);
		}
		mp[mo1(xx*yy)]=ooo;
		t=1,h=0;
		ans=0;
		while(h<t) {
			h++;
			xx=0;
			yy=0;
			zz=0;
			for(long long i=1; i<=n; i++) {
				xx=mo1(mo1(xx*998244353)+d[h][i]);
				yy=mo2(mo2(yy*1000000007)+d[h][i]);
				zz+=d[h][i];
			}
			ans=mo2(ans+ksm2(m,zz));
			for(long long i=1; i<=n; i++) {
				for(long long l=1; l<=i; l++) {
					for(long long r=i; r<=n; r++) {
						for(long long k=1; k<=n; k++) a[k]=d[h][k];
						for(long long k=l; k<=r; k++) a[k]=i;
						xx=0;
						yy=0;
						for(long long k=1; k<=n; k++) {
							xx=mo1(mo1(xx*998244353)+a[k]);
							yy=mo2(mo2(yy*1000000007)+a[k]);
						}
						if(mp[mo1(xx*yy)]!=ooo) {
							mp[mo1(xx*yy)]=ooo;
							t++;
							for(long long k=1; k<=n; k++) d[t][k]=a[k];
						}
					}
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
