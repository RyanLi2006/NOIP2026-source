#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0' && c<='9')x*=10,x+=(c-'0'),c=getchar();
	return x*f;
}
int a[500010];
int x[500010];
int suma[500010];
int sumb[500010];
int f[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	if(c<=9 || c==13 || c==14){
		while(t--){
			int n,q;
			n=read(),q=read();
			for(int i=1;i<=n;i++)
			a[i]=read();
			for(int i=1;i<=n;i++)
			x[i]=read();
			for(int i=1;i<=q;i++){
				int b=read(),y=read(),r=read();
				int wantr=INT_MAX;
				for(int j=1;j<=n;j++){
					if(x[j]>=y){
						wantr=j;
						break;
					}
				}
				if(wantr==INT_MAX || r<(x[wantr]-y)){
					printf("%lld",b);
					if(i!=q)printf(" ");
					continue;
				}
				r-=(x[wantr]-y);
				int pd=0,now=1,num=wantr;
				int L=wantr-1,R=wantr;
				for(int j=1;j<=2*n;j++){//这是现在面临的第i只怪。 
					if(r<0)break;
					if(b>=a[num]){
						pd=0;
						b+=a[num];
						int las=num;
						num+=now;
						r-=abs(x[las]-x[num]);
						if(now==1)R=num;
						else L=num;
						if(num>n || num<1)
						break;//到了最后一只怪 
					}
					else{
						if(pd==1){//换方向之前的那只怪也没打过。 
							break;
						}
						pd=1;
						if(now==1)r-=abs(x[L]-x[num]),num=L;//现在是正向的，要反向到左边没打的怪 
						else r-=abs(x[R]-x[num]),num=R;//现在是反向的，要正向到右边没打的怪 
						now=-now;//移动反向。 
					}
				}
				printf("%lld",b);
				if(i!=q)printf(" ");
			}
			putchar('\n');
		}
	}
	else if(10<=c && c<=12){
		while(t--){
			int n,q;
			n=read(),q=read();
			for(int i=1;i<=n;i++)
			a[i]=read();
			for(int i=1;i<=n;i++)
			x[i]=read();
			for(int i=1;i<=n;i++)
			suma[i]=suma[i-1]+a[i];
			for(int i=n;i>=1;i--)
			sumb[i]=sumb[i+1]+a[i];
//			printf
			for(int i=1;i<=q;i++){
				int b=read(),y=read(),r=read();
				int wantr=INT_MAX,left=1,right=n,mid;
				while(left<=right){
					mid=(left+right)>>1;
					if(x[mid]>=y){
						wantr=min(wantr,mid);
						right=mid-1;
					}
					else
					left=mid+1;
				}
				if(wantr==INT_MAX || r<(x[wantr]-y)){
					printf("%lld",b);
					if(i!=q)printf(" ");
					continue;
				}
				r-=(x[wantr]-y);
				int pd=0,now=1,num=wantr;
				int L=wantr-1,R=wantr;
				int kss=min(2*n,60ll);
				for(int j=1;j<=kss;j++){//这是现在面临的第i只怪。   最多打60只怪 
					if(r<0)break;
					if(b>=30){
						if(now==1){
//						printf("ok");
							int val=x[num];
							val+=r;
							int ll=1,rr=n,m=-1,want=-1;
							while(ll<=rr){
								m=(ll+rr)>>1;
//								printf("m=%lld ll=%lld rr=%lld ___ ",m,ll,rr);
								if(x[m]<=val){
									want=max(want,m);
									ll=m+1;
								}
								else
								rr=m-1;
//								printf("m=%lld ll=%lld rr=%lld\n ",m,ll,rr);
							}
							b+=suma[want]-suma[num-1];
							break;
						}
						else{
							int val=x[num];
							val-=r;
							int ll=1,rr=n,m=-1,want=INT_MAX;
							while(ll<=rr){
								m=(ll+rr)>>1;
								if(x[m]>=val){
									want=min(want,m);
									rr=m-1;
								}
								else
								ll=m+1;
							}
							b+=sumb[want]-sumb[num+1];
							break;
						}
					}
					if(b>=a[num]){
						pd=0;
						b+=a[num];
						int las=num;
						num+=now;
						r-=abs(x[las]-x[num]);
						if(now==1)R=num;
						else L=num;
						if(num>n || num<1)
						break;//到了最后一只怪 
					}
					else{
						if(pd==1){//换方向之前的那只怪也没打过。 
							break;
						}
						pd=1;
						if(now==1)r-=abs(x[L]-x[num]),num=L;//现在是正向的，要反向到左边没打的怪 
						else r-=abs(x[R]-x[num]),num=R;//现在是反向的，要正向到右边没打的怪 
						now=-now;//移动反向。 
					}
				}
				printf("%lld",b);
				if(i!=q)printf(" ");
			}
			putchar('\n');
			for(int i=1;i<=n;i++)
			suma[i]=0;
			for(int i=1;i<=n;i++)
			sumb[i]=0;
		}
	}
	else if(15<=c && c<=17){
		while(t--){
			int n,q;
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
				for(int i=1;i<=n;i++){
					suma[i]=suma[i-1]+a[i];//增长量 
				}
				f[1]=a[1];
				int now=a[1]+a[1];
				for(int i=2;i<=n;i++){
					if(now>=a[i]){
						now+=a[i];
						f[i]=f[i-1];
					}
					else{
						f[i]=f[i-1]+(a[i]-now);
						now=a[i]+a[i];
					}
				}
				for(int i=1;i<=q;i++){
					int b,y,r;scanf("%lld%lld%lld",&b,&y,&r);
					r-=(x[1]-y);
					if(r<0){
						printf("%lld ",b);
						continue;
					}
					int ll=1,rr=n,m=-1,ww=-1;
					while(ll<=rr){//先二分战斗力能让他走到哪 
						m=(ll+rr)>>1;
						if(f[m]<=b){
							ww=max(ww,m);
							ll=m+1;
						}
						else
						rr=m-1;
					}
					int lll=1,rrr=n,mm=-1,www=-1;
					while(lll<=rrr){
						mm=(lll+rrr)>>1;
						if(x[mm]-x[1]<=r){
							www=max(www,mm);
							lll=mm+1;
						}
						else
						rrr=mm-1;
					}
					if(ww==-1 || www==-1){
						printf("%lld",b);
						if(i!=q)
						printf(" ");
						continue;
					}
					printf("%lld",b+suma[min(ww,www)]);
					if(i!=q)printf(" ");
				}
			printf("\n");
			for(int i=1;i<=n;i++)
			suma[i]=0;
		}
		
	}
	return 0;
}
