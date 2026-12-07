#include<bits/stdc++.h>
using namespace std;
long long a,b,ans;
int c,t;
long long zdgys(long long a,long long b)
         {
         	if(a<b) swap(a,b);
         	if(b==0) return a;
         	return zdgys(b,a%b);
		 }
int main()
 {
 	freopen("chord.in","r",stdin);
 	freopen("chord.out","w",stdout);
 	scanf("%d%d",&c,&t);
 	while(t--)
 	     {
 	     	scanf("%lld%lld",&a,&b);
 	     	ans=a*b;
 	     	if(a<b) swap(a,b);
 	     	if(a-b<=10000) {
 	     		            for(long long i=0;i<=a-b;i++)
 	     		               {
 	     		               	long long c=a+i,d=b+i;
 	     		               	ans=min(ans,(c/zdgys(c,d))*d);
							   }
							printf("%lld\n",ans);
							continue;
			               }
			if(a%b==0) {
				        printf("%lld\n",a);
				        continue;
			           }
			for(long long i=0;i<=10000;i++)
 	     		               {
 	     		               	long long c=a+i,d=b+i;
 	     		               	ans=min(ans,(c/zdgys(c,d))*d);
							   }
			long long zd=a-b,bs=b/zd;
			if(bs*zd!=b) bs++;
			ans=min(ans,bs*(bs+1)*zd);
			printf("%lld\n",ans);
		 }
 	fclose(stdin);
 	fclose(stdout);
 	return 0;
 } 
