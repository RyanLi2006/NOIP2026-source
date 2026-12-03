#include<iostream>
#include<cstdio>

using namespace std;
long long gd(long long a,long long b){
	if(a%b==0)return b;
	return gd(b,a%b);
}
void wr(){
	long long a,b;
	scanf("%lld%lld",&a,&b);
	if(a<b){
		long long cc=a;
		a=b;b=cc;
	}
	long long ch=a-b,ans=a*b;
	if(ch==0){
		printf("%lld\n",a);
		return ;
	}
	if(ch==1){
		printf("%lld\n",a*b);
		return ;
	}
	//if(ch<=10000){
	//	for(int i=0;i<=ch;i++){
//			long long gg=gd(i+b,ch);
	//		ans=min(ans,(a+i)*(b+i)/gg);
//		}
		//printf("%lld\n",ans);
	//	return ;
//	}
	for(int i=1;i*i*1ll<=ch;i++){
		if(ch%i==0){
			long long f=(b-1)/i+1;
			long long x=f*i-b;
			ans=min(ans,(x+a)*(x+b)/i);
			
			long long h=ch/i;
			f=(b-1)/h+1;
			x=f*h-b;
			ans=min(ans,(x+a)*(x+b)/h);
		}
	}
	printf("%lld\n",ans);
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		wr();
	}
}
