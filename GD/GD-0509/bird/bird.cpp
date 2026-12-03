#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,T;
	scanf ("%lld",&T);
	while (T--){
		int n,p;
		scanf ("%lld%lld",&n,&p);
		for (int i=1;i<=n;i++) scanf ("%lld",&a[i]);
		if (n<=3){
			if (n==1){
				if (a[1]) printf ("%lld\n",p);
				else printf ("%lld\n",p+1);
			}
			if (n==2){
				if (a[1]==0&&a[2]==0) printf ("%lld\n",p+p*p+p*p*p+p*p*p*p+1);
				else if (a[1]==1&&a[2]==0) printf ("%lld\n",p+p*p+p*p*p+p*p*p*p);
				else if (a[1]==1&&a[2]==1) printf ("%lld\n",p*p+p*p*p+p*p*p*p);
				else if (a[1]==0&&a[2]==1) printf ("%lld\n",p+p*p+p*p*p+p*p*p*p);
			}
			continue;
		}
//		for (int i=0;i<=n;i++) f[0][i]=1;
//		for (int i=1;i<=n;i++){
//			for (int j=1;j<i;j++) f[i][j]=
//		}
	}
	return 0;
}

