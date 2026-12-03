#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,h,mint;
long long dfs(long long d,long long f){
	if(f==0) return d;
	return dfs(f,d%f);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		mint=-1;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		h=a-b;
		if(h==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(h==0){
			printf("%lld\n",a);
			continue; 
		}
		for(int j=1;j*j<=h;j++){
			if(h%j!=0) continue;
			x=((b/j+1)*j-b)%j;
			if((a+x)*(b+x)/dfs(a+x,b+x)<mint||mint==-1){
				mint=(a+x)*(b+x)/dfs(a+x,b+x);
			}
			if(j==h/j) continue;
			x=((b/(h/j)+1)*(h/j)-b)%(h/j);
			if((a+x)*(b+x)/dfs(a+x,b+x)<mint||mint==-1){
				mint=(a+x)*(b+x)/dfs(a+x,b+x);
			}
		}
		printf("%lld\n",mint);
	}
	return 0;
} 
