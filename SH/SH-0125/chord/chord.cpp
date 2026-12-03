#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int ret=0,w=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return w*ret;
}
void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int C,t;
int gcdd(int a,int b){
	if(a==1||b==1)return 1;
	if(!a||!b)return a+b;
	return gcdd(b,a%b);
}
int lcmm(int a,int b){
	return a*b/gcdd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),t=read();
	while(t--){
		int a=read(),b=read();
		if(a<b)swap(a,b);
		int ans=2e18;
		if(a==b){
			write(a),putchar('\n');
			continue;
		}
		ans=min(ans,lcmm(a,b));
		int cha=a-b;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				if(i>=b)ans=min(ans,lcmm(i,a+(i-b)));
			 	int j=cha/i;
			 	if(j>=b)ans=min(ans,lcmm(j,a+(j-b)));
			}
		}
		int tmp=(b+cha-1)/cha;
		ans=min(ans,lcmm(tmp*cha,a+(tmp*cha-b))); 
		write(ans),putchar('\n');
	}
	return 0;
} 
