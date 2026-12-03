#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
	do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(ch>='0'&&ch<='9');
	return f?-x:x;
}
int C,T,a,b,s,x;
int gcd(int x,int y){
	return y?gcd(y,x%y):x;
}
bool isp(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	C=rd(),T=rd();
	while(T--){
		a=rd(),b=rd(),s=a/gcd(a,b)*b;
		if(a<b)swap(a,b);
		if(a-b==1){printf("%lld\n",a*b);continue;}
		if(a==b||b==1){printf("%lld\n",a);continue;}
		if(isp(a-b)){x=(a-1)/(a-b)*(a-b),a+=x-b,b=x,printf("%lld\n",min(s,a/gcd(a,b)*b));continue;}
		for(int i=1;i<=a-b;i++)s=min(s,(a+i)/gcd(a-b,b+i)*(b+i));
		printf("%lld\n",s);
	}
	return 0;
}
