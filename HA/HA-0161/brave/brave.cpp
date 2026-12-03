#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a2[800005],h,l,r,r1,di;
bool chao;
struct w{
	int gon,we,sh;
};
w a3[800005];
struct guai{
	int x1,y1;
};
guai a1[800005];
int cmp(guai j,guai o){
	return j.y1<o.y1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(int p=0; p<t; p++){
    	scanf("%lld%lld",&n,&q);
    	l=0,r=0,r1=0;
    	chao=1;
    	for(int i=0; i<n; i++){
    		scanf("%lld",&a1[i].x1);
		}
		for(int i=0; i<n; i++){
    		scanf("%lld",&a1[i].y1);
    		a2[i]=a1[i].y1;
		}
		sort(a1,a1+n,cmp);
		sort(a2,a2+n);
		for(int i=0; i<q; i++){
			scanf("%lld%lld%lld",&a3[i].gon,&a3[i].we,&a3[i].sh);
		}
		for(int i=0; i<q; i++){
			h=n;
			di=upper_bound(a2,a2+n,a3[i].we)-a2;
			chao=1;
			l=di-1,r=di,r1=a3[i].we;
			int f=a3[i].gon;
			while(1){
			if((f<a1[l].x1 && f<a1[r].x1) || a3[i].sh==0){
				printf("%lld ",f);
				break;
			}
			else if(chao==1){
				if(r>=n){
					printf("%lld ",f);
				    break;
				}
				if(abs(a1[r].y1-r1)<=a3[i].sh && f>=a1[r].x1 && h!=0){
					f+=a1[r].x1;
					a3[i].sh-=abs(a1[r].y1-r1);
					r1=a1[r].y1;
					r++;
					h--;
				}
				else if(abs(a1[r].y1-r1)<=a3[i].sh && f<a1[r].x1 && h!=0){
					a3[i].sh-=abs(a1[r].y1-r1);
					r1=a1[r].y1;
					chao=0;
				}
				else if(abs(a1[r].y1-r1)>a3[i].sh || h==0){
					printf("%lld ",f);
					break;
				}
			}
			else{
				if(r<a1[0].y1){
					printf("%lld ",f);
					break;
				}
				if(abs(a1[l].y1-r1)<=a3[i].sh && f>=a1[l].x1 && h!=0){
					f+=a1[l].x1;
					a3[i].sh-=abs(a1[l].y1-r1);
					r1=a1[l].y1;
					h--;
					l--;
				}
				else if(abs(a1[l].y1-r1)<=a3[i].sh && f<a1[l].x1 && h!=0){
					a3[i].sh-=abs(a1[l].y1-r1);
					r1=a1[l].y1;
					chao=1;
				}
				else if(abs(a1[l].y1-r1)>a3[i].sh || h==0){
					printf("%lld ",f);
					break;
				}
			}
		}
	}
		printf("\n");
	}
	return 0;
}
