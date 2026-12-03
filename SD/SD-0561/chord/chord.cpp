#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;
	char g=getchar();
	while(g<'0'||g>'9'){
		if(g=='-'){
			f=-1;
		}
		g=getchar();
	}
	while(g>='0'&&g<='9'){
		x=x*10+g-'0';
		g=getchar();
	}
	return x*f;
}
long long solve1(int x,int y){
	if(x>y)swap(x,y);
	int cha1=y-x;
	long long zn=1;
	if(cha1==0)return (long long)x;
	if(cha1==1){
		long long ans=zn*x*y;
		return ans;
	}
	long long ans1=9223372036854775807,cha;
	for(int i=1;i<=cha1;i++){
		long long ans;
		if(cha1%i==0){
			cha=i;
		}
		else continue;
		if((x%cha==0)&&(y%cha==0)){
			ans=(zn*x*y/cha);
		}
		else if(((cha%x==0)&&(y%cha==0))){
			ans=(zn*x*y/x);
		}
		else{
			long long a=zn*((x/cha)+1)*cha,b=zn*((y/cha)+1)*cha;
			int num=a,num1=b;ans=zn*num*num1/__gcd(num,num1);
		}
		ans1=min(ans,ans1);
	}
	return ans1;
}
long long solve2(int x,int y){
	if(x>y)swap(x,y);
	int cha=y-x;
	long long zn=1,ans1=zn*x*y;
	if(cha==0)return (long long)x;
	if(cha==1){
		long long ans=zn*x*y;
		return ans;
	}
	if((x%cha==0)&&(y%cha==0)){
		long long ans=(zn*x*y/cha);
		return ans;
	}
	if(((cha%x==0)&&(y%cha==0))){
		long long ans=(zn*x*y/x);
		return ans;
	}
	long long a=zn*((x/cha)+1)*cha,b=zn*((y/cha)+1)*cha;
	int num=a,num1=b;
	long long ans=zn*num*num1/__gcd(num,num1);
	ans=min(ans1,ans);
	return ans; 
}
int c,t;
int a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if((c>=1&&c<=9)||(c>=13&&c<=15)||(c>=19&&c<=20)){long long ans=solve1(a,b);cout<<ans<<'\n';}
		if((c>=16&&c<=18)||(c>=10&&c<=12)){long long ans=solve2(a,b);cout<<ans<<'\n';}
	}
	return 0;
}
