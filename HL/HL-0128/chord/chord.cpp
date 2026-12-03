#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int mod=10;
int id,T;
void write(__int128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%mod+'0');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&id,&T);
	while(T--){
		int a,b;
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		int k=a-b;
		LL l=1,r=b,res=-1;
		while(l<=r){
			LL mid=l+r>>1;
			if(mid*k>=b){
				res=mid;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}
		__int128 ans=res*(res+1)*k;
		if(1ll*a*b<ans) ans=1ll*a*b;
		for(int i=2;i<=k/i;i++){
			if(k%i==0){
//				printf("i = %d %d\n",i,k/i);
				if(i>=b){
					int t=i-b;
					LL v=a+t;
					if(v%i==0){
						if(v<ans) ans=v;
					}
				}
//				if(k/i==400000) puts("tfeng");
//				if(k/i==400000) printf("a = %d\n",a);
				if(k/i>=b){
//					if(k/i==400000) puts("iMya");
					int t=(k/i)-b;
					LL v=a+t;
					if(v%i==0){
						if(v<ans) ans=v;
					}
				}
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
