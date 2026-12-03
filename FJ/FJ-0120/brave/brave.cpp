#include<bits/stdc++.h>
#define lll long long
using namespace std;
int n,q,a[500010],x[500010];
lll qzh[500010],gai[500010],dp[500010];
void tete(int T){
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			qzh[i]=qzh[i-1]+a[i];
			gai[i]=a[i]-qzh[i-1];
			dp[i]=max(dp[i-1],gai[i]);
		}
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			int y;lll b,r;
			//y坐标 b攻击力 r时间 
			scanf("%lld%d%lld",&b,&y,&r);
			int d1=upper_bound(x+1,x+1+n,y+r)-x-1;
			int d2=upper_bound(dp+1,dp+1+n,b)-dp-1;
			printf("%lld ",qzh[min(d1,d2)]+b);
		}
		printf("\n");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	if(C==15 or C==16 or C==17){
		tete(T);
		return 0;
	}
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			int y;lll b,r;
			//y坐标 b攻击力 r时间 
			scanf("%lld%d%lld",&b,&y,&r);
			int dl,dr,z=0;
			bool flag=true;
			dr=lower_bound(x+1,x+1+n,y)-x;
			if(x[dr]==y){
				if(a[dr]<=b){
					b+=a[dr];dl=dr-1;++dr;
				}else ++z,flag=false,dl=dr-1;
			}else dl=dr-1;
			//cout<<y<<" "<<b<<" "<<r<<" "<<flag<<"\n";
			while(true){
				if((dr>n and flag) or (dl<1 and !flag)) break;
				if(flag){//right
					if(r>=x[dr]-y) r-=x[dr]-y;
					else break;
					y=x[dr];
					if(b>=a[dr]) b+=a[dr++],z=0;
					else ++z,flag=false;
				}else{//left
					if(r>=-x[dl]+y) r+=x[dl]-y;
					else break;
					y=x[dl];
					if(b>=a[dl]) b+=a[dl--],z=0;
					else ++z,flag=true;
				}
				//cout<<y<<" "<<b<<" "<<r<<" "<<flag<<"\n";
				if(z==2) break;
			}
			printf("%lld ",b);
			//cout<<"*";
		}
		printf("\n");
	}
	return 0;
}
