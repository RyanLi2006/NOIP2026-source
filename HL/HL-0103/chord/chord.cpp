#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,i,j,k,x,book[1001],zhi[501],cnt,A[1001],B[1001],cnta,cntb,min1,m,n,sum,aaa;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(i=2;i<=1000;i++){
		if(book[i]==0){
			zhi[++cnt]=i;
			for(j=i*2;j<=1000;j+=i) book[j]=1;
		}
	}
	for(i=1;i<=t;i++){
		scanf("%d %d",&a,&b);
		if(abs(a-b)==1) printf("%d\n",a*b);
		else{
			min1=a*b;
			for(x=0;max(a+x,b+x)<min1;x++){
				sum=1;
				for(j=1;j<=1000;j++) A[j]=0,B[j]=0;
				m=a+x,n=b+x,cnta=1,cntb=1;
				while(m>1){
					while(m%zhi[cnta]==0) m/=zhi[cnta],A[zhi[cnta]]++;
					cnta++;
				}
				while(n>1){
					while(n%zhi[cntb]==0) n/=zhi[cntb],B[zhi[cntb]]++;
					cntb++;
				}
				for(j=1;j<max(cnta,cntb);j++){
					aaa=pow(zhi[j],max(A[zhi[j]],B[zhi[j]]));
					if(max(A[zhi[j]],B[zhi[j]])!=0) sum*=aaa;
				}
				min1=min(sum,min1);
			}
			printf("%d\n",min1);
		}
	}
	return 0;
}
