#include<bits/stdc++.h>
using namespace std;
const int N=1e7+5,mod=1e9+7;
int a[N],aa[N];
int b[10005][105];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		int n,p;scanf("%d%d",&n,&p);
		for(int i=1;i<=n;++i) scanf("%d",a+i);
		for(int i=1;i<=n;++i) aa[i]=a[i];
		int cishu2=1;
		while(cishu2<=10000){
			int cishu=rand()%20;
			for(int i=1;i<=n;++i) aa[i]=a[i];
			while(cishu--){
				int xx[5]={};
				for(int i=1;i<=3;++i) xx[i]=rand()%n+1;
				sort(xx+1,xx+4);
				for(int i=xx[1];i<=xx[3];++i){
					aa[i]=xx[2];
				}
			}
			for(int i=1;i<=n;++i) b[cishu2][i]=aa[i];
			cishu2++;
		}
		int ansx=0;
		for(int i=1;i<=cishu2-1;++i){
			bool t=false;
			for(int j=1;j<i;++j){
				bool t2=true;
				for(int k=1;k<=n;++k){
					if(b[j][k]!=b[i][k]){
						t2=false;
						break;
					}
				}
				if(t2){
					t=true;
					break;
				}
			}
			if(t) continue;
			int sumx=1;
			for(int k=1;k<=n;++k){
				int o=b[i][k];
		//		cout<<b[i][k]<<" ";
				while(o--){
					sumx=1ll*sumx*p%mod;
				}
			}
			ansx=(ansx+sumx)%mod;
		}
		printf("%d\n",ansx);
	}
	return 0;
}
