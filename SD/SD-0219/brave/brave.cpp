#include<bits/stdc++.h>
using namespace std;
const int N=1e6+1145;

int c,t,q,n,now_wz,y_wz,y_Rp,y_Lp,p;
long long a[N],wz[N],atk,r,pre[N];

void sol(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) scanf("%lld",&wz[i]);
	while(q--){
		scanf("%lld%d%lld",&atk,&y_wz,&r);//
		
		int l=1,_r=n,ans=n+1;
		while(l<=_r){
			int mid=(l+_r)>>1;
			if(wz[mid]>y_wz) ans=mid,_r=mid-1; 
			else l=mid+1;
		}
		y_Rp=ans;
		y_Lp=y_Rp-1;
		now_wz=y_wz;
		
		bool typ=1,tver=0;
		while( !tver && r>0 && (typ!=1||y_Rp!=n+1) && (typ!=0||y_Lp!=0) && min(a[y_Rp],a[y_Lp])<=atk ){
			if(typ==1)
			{
				if(10<=c&&c<=12&&atk>=30){
					if(wz[ y_Rp ]-now_wz>r) {break;}
					int l=y_Rp,_r=n,ans=l;
					while(l<=_r){
						int mid=(l+_r)>>1;
						if(r>=wz[mid]-now_wz) l=mid+1,ans=mid; 
						else _r=mid-1;
					}
					atk+=pre[ans]-pre[ y_Rp-1 ];
					break;
				}
				
				for(p=y_Rp;p<=n&&wz[ p ]-now_wz<=r;p++){
			        r-= wz[ p ]-now_wz;
			        now_wz=wz[ p ];
			        if(atk>=a[ p ]) atk+=a[ p ];
			        else {
		                typ^=1;
			    	    break;
			        }
		        }
		        if(wz[ p ]-now_wz>r) tver=1;
		        y_Rp=p;
			}
			else{
				if(10<=c&&c<=12&&atk>=30){
					if(now_wz-wz[ y_Rp ]>r) {break;}
					int l=1,_r=y_Lp,ans=r;
					while(l<=_r){
						int mid=(l+_r)>>1;
						if(r>=now_wz-wz[mid]) _r=mid-1,ans=mid; 
						else l=mid+1;
					}
					atk+=pre[y_Lp]-pre[ans-1];
					break;
				}
				
				for(p=y_Lp;p>=1&&now_wz-wz[ p ]<=r;p--){
			        r-= now_wz-wz[ p ];
			        now_wz=wz[ p ];
			        if(atk>=a[ p ]) atk+=a[ p ];
			        else {
		                typ^=1;
			    	    break;
			        }
		        }
		        if(now_wz-wz[ p ]>r) tver=1;
		        y_Lp=p;
			}
			
			r-=abs( now_wz-y_wz );
			now_wz=y_wz;
		}
		
		
		printf("%lld",atk);
		if(q!=0) printf(" ");
	}
	puts("");
}

/*
0 2
 5 2
 1 1 1 1 1
 1 2 3 4 5
 1 0 2
 1 6 100
 6 4
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10
 11 8 100
 100 2 1
 4 5 1000000000000000
*/

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		sol();
	}
	return 0;
}
