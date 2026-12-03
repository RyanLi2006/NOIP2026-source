#include<bits/stdc++.h>
#define N 500050
using namespace std;
//b:attack y:position r:time
long long c,_,n,q,b,y,r,st,ansl,ansr;//ansr ansl:next hit
//monsters
long long psi[N];//position
long long atk[N],bkatk[N];//attack FanDeAtk
      //Qian->Hou Hou->Qian
long long sumpr[N],sumbk[N];
bool vis[N];
//bool cmp1(MST g,MST h){
//	return g.psi>h.psi;
//}                                                       nowattack
void check(long long tme,long long natk){//brgin pos: rgt
	//go right  ->
	//if(tme<psi[rgt]-psi[lft]) return;
	//tme-=psi[rgt]-psi[lft];
	//now position:rgt
	while(tme>=0){
		bool fl=0;
		long long xps=ansr;//nowpos
		while(natk>=atk[xps]){
			fl=1;
			natk+=atk[xps];
			ansr++;
			if(xps==n) return;
			tme-=psi[ansr]-psi[xps];
			if(tme<0) return;
			xps=ansr;
		}
		if(ansl<=0) return;
		tme-=psi[xps]-psi[ansl];
		if(tme<0) return;
		//left <-
		xps=ansl;//nowpos
		while(natk>=atk[xps]){
			fl=1;
			natk+=atk[xps];
			ansl--;
			if(xps==1) return;
			tme-=psi[xps]-psi[ansl];
			if(tme<0) return;
			xps=ansl;
		}
		if(fl==0) return;
		if(ansr>n) return;
		tme-=psi[ansr]-psi[xps];
		if(tme<0) return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&_);
	while(_--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&atk[i]);
			vis[i]=0;
			bkatk[n-i+1]=atk[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&psi[i]);
		}
		sumbk[n]=0;sumbk[n+1]=0;
		for(int i=1;i<=n;i++) sumpr[i]=sumpr[i-1]+atk[i];
		for(int i=n;i>=1;i--) sumbk[i]=sumbk[i+1]+atk[i];
		
//		for(int i=1;i<=n;i++) cout<<sumpr[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++) cout<<sumbk[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++) cout<<bkatk[i]<<" ";
//		cout<<endl;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);//b:attack y:position r:time
			st=lower_bound(psi+1,psi+n+1,y)-psi-1;
			if(st>=n){
				printf("%lld ",b);
				continue;
			}
			if(r-(psi[st+1]-y)<0){
				printf("%lld ",b);
				continue;
			}
			ansl=st;ansr=st+1;
			check(r-(psi[st+1]-y),b);
			printf("%lld ",sumpr[ansr-1]-sumpr[ansl]+b);
		}
		printf("\n");
	}
	return 0;
}