#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=5e5+5;
bool de,bo[N];
int c,T,n,q;
LL no,t,y,b,a[N],x[N];
void csh(){
	for(int i=0;i<n;i++)bo[i]=0;
	de=1;
}int ef(int o){
	x[n]=N;
	int l=0,r=n,rt=0;
	#define md (l+r)/2
	while(l<r){
		if(o<x[md])r=md;
		else{
			rt=md;
			l=md+1;
		}
	}if(o<x[md])rt=md;
	return rt;
}int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=0;i<n;i++)scanf("%lld",&a[i]);
		for(int i=0;i<n;i++)scanf("%lld",&x[i]);
		while(q--){
			csh();
			scanf("%lld%lld%lld",&b,&y,&t);
			no=ef(y);
			t-=x[no]-y;
			if(t<0){
				printf("%lld ",b);
				continue;
			}for(int l=no-1,r=no;(l>=0)&&(r<n);){
				if(de){
					if(t>0){
						if(b>=a[r])b+=a[r];
						else if(bo[r])break;
						else{
							bo[r]=1;
							t-=r-l,de=0;
							if(t<=0)break;
							continue;
						}
					}else break;
					if(r==n)break;
					t-=(x[r+1]-x[r]),r++;
				}else{
					if(t>0){
						if(b>=a[l])b+=a[l];
						else if(bo[l])break;
						else{
							bo[l]=1;
							t-=r-l,de=1;
							if(t<=0)break;
							continue;
						}
					}else break;
					if(!l)break;
					t-=(x[l]-x[l-1]),l--;
				}
			}printf("%lld ",b);
		}putchar('\n');
	}return 0;
}
