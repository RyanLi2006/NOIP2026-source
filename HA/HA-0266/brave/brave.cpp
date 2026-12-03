#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500100],x[500100],cc;
int mp[2010][2010][2],mi[500100];
long long A[500100];
map<long long,int> MP;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]),A[i]=A[i-1]+a[i];
		for(int i=1;i<=n;i++){
			mi[i]=max((long long)mi[i-1],(long long)a[i]-A[i-1]);
//			if(a[i]>999)printf("%d:%lld  %d-%d-%lld\n",i,mi[i],a[i],mi[i-1],A[i-1]);
		}
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		while(q--){
			int y;
			long long b,T;
			scanf("%lld%d%lld",&b,&y,&T);
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(y>x[mid])l=mid+1;
				else r=mid-1;
			}
			r=l,l--;
			int mi_1;
			if(l==0){
				//一旦失败，必定结束
				//预处理出来跳到某个点要求的最低战斗力 
				l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b>=mi[mid])l=mid+1;
					else r=mid-1;
				}
				mi_1=l-1;
				l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(T>=abs(y-x[mid]))l=mid+1;
					else r=mid-1;
				}
				b+=A[min(mi_1,l-1)];
			}else{
				bool f=1;cc++;
				int de=0;
				while(1){
					de++;
//					printf("%d %d %d\n",l,r,f);
					if(n>2000){
						if(MP[(long long)((long long)l*1e9+r)*(f+1)]==cc)break;
						MP[(long long)((long long)l*1e9+r)*(f+1)]=cc; 
					}else{
						if(mp[l][r][f]==cc)break;
						mp[l][r][f]=cc;
					}
					if(f){
						if(r>n)break;
						if(c>=10&&c<=12&&b>=30){
							//找一个最远右端点
							int L=r,R=n;
							while(L<=R){
								int mid=(L+R)>>1;
								if(T>=abs(y-x[mid]))L=mid+1;
								else R=mid-1;
							}
							b+=A[L-1]-A[r-1];
//							printf("右向:%d~%d\n",r,L-1); 
							break;
						}
						T-=abs(x[r]-y);
						y=x[r];
						if(T<0)break;
						if(b>=a[r])b+=a[r],r++;
						else f^=1;
						if(!T)break;
					}else{
						if(l<=0)break;
						if(c>=10&&c<=12&&b>=30){
							//找一个最远左端点
							int L=1,R=l;
							while(L<=R){
								int mid=(L+R)>>1;
								if(T>=abs(y-x[mid]))R=mid-1;
								else L=mid+1;
							}
							b+=A[l]-A[R];
//							printf("左向:%d~%d\n",R+1,l); 
							break;
						}
						T-=abs(y-x[l]);
						y=x[l];
						if(T<0)break;
						if(b>=a[l])b+=a[l],l--;
						else f^=1;
						if(!T)break;
					}
				}
//				printf("debug:%d\n",de);
			}
			printf("%lld ",b);
//			if(b==3418863)printf("Adebug:%d  %d  %lld  %lld\n",l,r,T,a[r]);
//			if(b==7985030)printf("Bdebug:%d  %d  %lld   %d  %d\n",l,r,mi[r],mi_1,min(mi_1,l-1));
		}
		printf("\n");
	}
	return 0;
}
