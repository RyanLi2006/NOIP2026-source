#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+100;
int ab(int x){
	if(x>0)return x;
	return -x;
}
int n,q,a[N],x[N],d[N];
int binary(int k){
	int l=1,r=n+1;
	while(l<r){
		int mid=l+r>>1;
		if(x[mid]>=k)r=mid;
		else l=mid+1;
	}
	return l;
}
bool vs[N];	
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}	
		while(q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++){
				d[i]=vs[i]=0;
			}
			vs[n+1]=vs[0]=1;
			int vis=1,c=binary(y);
			while(c>=1&&c<=n&&ab(y-x[c])<=r&&r!=0){
				r-=ab(y-x[c]);
				y=x[c];
				if(b>=a[c]){
					b+=a[c];
					vs[c]=1;			
				}else{
					if(d[c]==b)break;//¿¨½øÑ­»·ÁË
					d[c]=b;
					vis^=1;
				}
				if(vis==1){
					do{
						c++;
					}while(c<=n&&vs[c]==1);
				}else{
					do{
						c--;
					}while(c>=1&&vs[c]==1);
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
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
