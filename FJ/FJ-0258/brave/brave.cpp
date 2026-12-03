#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[1000005];
int s[1000005];
int ius[1000005];

int mx[1000005];
int ss[1000005];
struct ptt{
	int b,y,r;
	pt(){
	}
	pt(int w,int e,int u){
		b=w;y=e;r=u;
	}
}pt[1000005];
int ti=0;
bool cmp(ptt a,ptt b){
	return a.y<b.y;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&s[i]);
		}
		int C=1;
		for(int i=1;i<=q;i++){
			
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			//cout<<y<<"\n";
			if(y>=s[1])C=0;
			pt[i].b=b;
			pt[i].y=y;
			pt[i].r=r;
			
		}
		//cout<<C;
//		if(C){
//			int sp=0;
//			for(int i=1;i<=n;i++){
//				
//				mx[i]=max(mx[i-1],a[i]-sp);
//				ss[i]=ss[i-1]+a[i];
//				sp=a[i];
//			}
//			for(int i=1;i<=q;i++){
//				int b=pt[i].b,y=pt[i].y,r=pt[i].r;
//				int tx=upper_bound(s+1,s+1+n,r+y)-s-1;
//				int bx=upper_bound(mx+1,mx+1+n,b)-s-1;
//				int mi=min(bx,tx);
//				printf("%lld ",ss[mi]+b);
//			}
//			printf("\n");
//			continue;
//			
//		}
		for(int i=1;i<=q;i++){
			ti++;
			int b=pt[i].b,y=pt[i].y,r=pt[i].r;
			int pos=upper_bound(s+1,s+1+n,y)-s;
			
			
			int nex=pos;
			int lr=1;
			while(r>=abs(s[pos]-y)){
				
				r-=abs(s[pos]-y);
				y=s[pos];
				//cout<<"&&"<<pos<<" "<<y<<" "<<b<<" %%\n";
				
				if(b>=a[pos]){
					ius[pos]=ti;
					b+=a[pos];
				}else{
					lr^=1;
				}
				if(lr){
					do{
						pos++;
					}while(ius[pos]==ti&&lr);
				}
				else{
					do{
						pos--;
					}while(ius[pos]==ti&&!lr);
				}
				if(pos<=0||pos>n)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
