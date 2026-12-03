#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
struct mon{
	int pow,id;
}pie[500005],tem[500005];
int a[500050],x[500050],s[500050];
int serB(int f,int nex,int ori,int pn,int fail,int timer){
	if(((nex<=0)&&(f==0))||((nex>=n)&&(f==1))||timer<0) return pn;
	if(f==2){
		for(int i=1;i<=n;i++){
			if(pie[i].id>=ori){
				serB(1,i,pie[i].id,pn,0,timer-pie[i].id+ori);
				return 0;
			}
		}
	}
	if(f==1){
		if(pn>=pie[nex].pow){
			int tmp=pie[nex].pow;
			pie[nex].pow=0;
//			printf("|ADD1| ");
			serB(1,nex+1,pie[nex].id,pn+tmp,0,timer-pie[nex].id+ori);
		}else{
			if(fail==1){
				return pn;
			}
			serB(0,nex-1,pie[nex].id,pn,1,timer-pie[nex].id+ori);
		}
	}
	if(f==0){
		if(pn>=pie[nex].pow){
			int tmp=pie[nex].pow;
			pie[nex].pow=0;
//			printf("|ADD0| ");
			serB(0,nex-1,pie[nex].id,pn+tmp,0,timer-ori+pie[nex].id);
		}else{
			if(fail==1){
				return pn;
			}
			serB(1,nex+1,pie[nex].id,pn,1,timer-ori+pie[nex].id);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bool A=0,B=0,C=0,D=0;
		memset(pie,0,sizeof(pie));
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&pie[i].pow);
			if(pie[i].pow>30) B=1;
		}
		int inx=2147411111;
		for(int i=1;i<=n;i++){
			scanf("%lld",&pie[i].id);
			inx=min(pie[i].id,inx);
		}
		memcpy(tem,pie,sizeof(pie));
		for(int i=1;i<=q;i++){
			int b,y,r;
			bool flag=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			memcpy(pie,tem,sizeof(tem));
			if(y>=inx) C=1;
			if(C==0){
				for(int j=1;j<=n;j++){
					if(b>=pie[j].pow&&r>=pie[j].id-y&&y<=pie[j].id){
						b+=pie[j].pow;
						r-=pie[j].id-y;
						y=pie[j].id;
					}else{
						printf("%lld\n",b);
						flag=0;
						break;
					}
				}
			}
			if(flag!=0){
				printf("%lld\n",serB(2,0,y,b,0,r));
			}
		}
	}
}