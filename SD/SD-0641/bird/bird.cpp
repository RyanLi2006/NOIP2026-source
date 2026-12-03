#include<bits/stdc++.h>
using namespace std;
const int m=1e9+7,N=5e3+5;
int c,T,n,p,a[N],b[N],ans,s;
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		memset(a,0,sizeof(a));
		memset(a,0,sizeof(a));
		memset(a,0,sizeof(a));
		scanf("%d%d",&n,&p);
//		sum[1]=a[1];
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			b[i]=a[i];
			s+=a[i];
//			sum[i]=sum[i-1]+a[i];
		}
		if(s==0) ans=(ans+1)%m;
		else if(s==1) ans=(ans+p)%m;
		else{
			for(int i=2;i<=s;i++) ans=(ans+(p*p)%m)%m;
		}
		if(n==1) ans=(ans+p)%m;
		for(int i=1;i<=n;i++){
			for(int j=2;j<=n;j++){
				s=0;
				int l=i-j+1,r=i;
				for(int k=1;k<=j;k++){
					if(l<1 or r<i){
						l++;
						r++;
						continue;
					}
					if(r>n or l>i) break;
					for(int w=1;w<=n;w++){
						if(w<l or w>r) b[w]=a[w];
						else if(w>=l and w<=r) b[w]=a[i];
						s+=b[w];
					}
					if(s==0){
						ans=(ans+1)%m;
						break;
					} 
					else if(s==1) ans=(ans+p)%m;
					else{
						for(int k=2;k<=s;i++) ans=(ans+(p*p)%m)%m;
					}
					l++;
					r++;
				}
				
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
/*
0 1
2 2
1 2
*/
