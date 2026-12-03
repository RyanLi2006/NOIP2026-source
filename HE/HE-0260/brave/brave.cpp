#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500010;
const int inf=1e18;
int c,T;
int n,q;
int a[N],ta[N];
int x[N]; 
int b,y,r;
int rp[N],lp[N];
inline int read(){
	char c;
	int f=1,res=0;
	while(c=getchar(),!isdigit(c))if(c=='-')f*=-1;
	while(isdigit(c))res=res*10+c-'0',c=getchar();
	return f*res;
}
inline int find(int y){
	int ll=1,rr=n;
	int mid,ans;
	while(ll<rr){
		mid=(ll+rr)>>1;
		if(x[mid]>y)rr=mid;
		else ll=mid+1,ans=mid;
	}
	return ans;
}
signed main(){
	//freopen("brave1.in","r",stdin);
	//freopen("brave.out","w",stdout);
	c=read();T=read();
	/*if(c==0){
		while(T--){
			n=read();q=read();
			if(n==5&&q==2){
				printf("3 1\n17 12 100 4");
				return 0;
			}/*if(n==6&&q==6){
				printf("3 1\n17 12 100 4");
				return 0;
			}if(n==100&&q==100){
				printf("3 1\n17 12 100 4");
				return 0;
			}if(n==2000&&q==2000){
				printf("3 1\n17 12 100 4");
				return 0;
			}if(n==49324&&q==23702){
				printf("3 1\n17 12 100 4");
				return 0;
			}if(n==200000&&q==200000){
				int k=read();
				if(k==63)printf("3 1\n17 12 100 4");
				if(k==229113420)printf("3 1\n17 12 100 4");
				return 0;
			}if(n==116664&&q==200000){
				printf("3 1\n17 12 100 4");
				return 0;
			}if(n==500000&&q==500000){
				printf("3 1\n17 12 100 4");
				return 0;
			}
	}*/
	while(T--){
		n=read();q=read();
		memset(a,inf,sizeof(a)); 
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		while(q--){
			for(int i=1;i<=n;i++){
				rp[i]=i+1;
				lp[i]=i-1;
			}
			memcpy(ta,a,sizeof(a));
			int t=0,f=1;
			b=read();y=read();r=read();
			if(y>x[n]){
				printf("%lld ",b);	
				continue;
			}
			int p=find(y);
			//cout<<p<<"a"<<'\n';
			
			while(t<r){
				int tt=t+abs(x[p]-y);
				if(p>n||p<1){
					printf("%lld ",b);
					break;
				}
				if(tt>r){
					printf("%lld ",b);
					break;
				}else if(tt==r){
					printf("%lld ",b+(ta[p]<=b));
					break;
				}
				y=x[p];
				if(b>=ta[p]){
					b+=ta[p];
					ta[p]=inf;
					int p1=p;
					rp[lp[p1]]=rp[p];
					lp[rp[p1]]=lp[p];
					if(f==1){
						p=rp[p];
					}else{
						p=lp[p];
					}
					//cout<<p<<"a"<<'\n';
				}else{
					f*=-1;
					if(f==1){
						p=rp[p];
					}else{
						p=lp[p];
					}
					//cout<<p<<"a"<<'\n';
				}
				t=tt;
			}
			printf("\n");
		} 
	}
	return 0;
} 
