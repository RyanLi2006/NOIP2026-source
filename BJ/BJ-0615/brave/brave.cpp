#include<bits/stdc++.h>
using namespace std;
long long arr[4005],x[4005];
int c,T,n,q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&arr[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		//cout<<"\n\n";
		while(q--){
			long long b,y,t;
			scanf("%lld%lld%lld",&b,&y,&t);
			int lp=0,rp=0;
			rp=lp=lower_bound(x+1,x+1+n,y)-x;
			lp--;
			int f=0;
			t-=x[rp]-y;
			if(arr[rp]<=b&&t>=0)f=1,b+=arr[rp],lp=rp;
			else if(arr[lp]<=b&&t-x[rp]+x[lp]>=0)f=0,b+=arr[lp],rp=lp,t-=x[rp]-x[lp];
			else{
				cout<<b<<' ';
				continue;
			}
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			while(t>=0&&(arr[lp]<=b||arr[rp]<=b)&&(1<=lp||rp<=n)){
				if(f==1){
					while(rp<n&&arr[rp+1]<=b&&t-x[rp+1]+x[rp]>=0){
						//cout<<'r'<<t<<' '<<lp<<' '<<rp<<' '<<b<<' '<<'\n';
						t-=x[rp+1]-x[rp];
						rp++;
						b+=arr[rp];
					}
					if(rp<n)t-=x[rp+1]-x[rp];
					if(t<0)break;
					if(rp<n){
						t-=x[rp]-x[lp];
						if(t<0)break;
						f=0;
					}else break;
				}else{
					while(lp>1&&arr[lp-1]<=b&&t-x[lp]+x[lp-1]>=0){
					//	cout<<'l'<<t<<' '<<lp<<' '<<rp<<' '<<b<<' '<<'\n';
						t-=x[lp]-x[lp-1];
						lp--;
						b+=arr[lp];
					}
					if(lp>1)t-=x[lp]-x[lp-1];
					if(t<0)break;
					if(lp>1){
						t-=x[rp]-x[lp];
						if(t<0)break;
						f=1;
					}else break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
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
