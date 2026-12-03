#include<iostream>
#include<cmath>
#define ll long long
using namespace std;
const int N=5e5+5;
const int maxn=1e9+2;
int att[N],att1[N];
int id[N],n;
int check1(bool kk,int id1,ll b1){
	if(kk){
		if(id1==n||(att[id1+1]>b1&&att[id1-1]>b1)){
			return maxn;
		}
		return id1+1;
	}
	if(id1==1||(att[id1+1]>b1&&att[id1-1]>b1)){
		return maxn;
	}
	return id1-1;
}
int check2(bool kk,int id1,ll b1){
	if(kk){
		if(id1==n||att[id1+1]>b1){
			return maxn;
		}
		return id1+1;
	}
	if(id1==1||att[id1-1]>b1){
		return maxn;
	}
	return id1-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&att[i]);
			att1[i]=att[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&id[i]);
		}
		while(q--){
			ll b,y,r;
			int ri;
			bool di=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>id[n]){
				printf("%lld ",b);
				continue; 
			}
			for(int i=1;i<=n;i++){
				if(id[i]>=y){
					ri=i;
					break;	
				}
			}
			while(1){
				r=r-abs(id[ri]-y);
				y=id[ri];
				if(r<0){
					break;
				}
				if(b>=att[ri]){
					b+=att[ri];
					att[ri]=0;
					ri=check1(di,ri,b);
					if(ri==maxn){
						break;
					}
				}
				else{
					di=!(di);
					ri=check2(di,ri,b);
					if(ri==maxn){
						break;
					}
				}
			}
			printf("%lld ",b);
			for(int i=1;i<=n;i++){
				att[i]=att1[i];
			}
		}
		printf("\n");
	}
	return 0;
}
