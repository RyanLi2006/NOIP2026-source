//SN-00213 郭晨轩 西北工业大学附属中学 
//8:53  20 mins AC A
//E(points):100pts
#include<bits/stdc++.h>
#define int long long
#define ps putchar(32)
#define el putchar(10)
using namespace std;
int read(){
	int f=1,x=0;char ch=getchar();
	while(!isdigit(ch)){if(ch==45)f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return f*x;
}
void write(int x){
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10),x%=10;
	putchar(x+48);
}
int c,t,a,b,ans;
int lcm(int a,int b){return a/__gcd(a,b)*b;}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read(),ans=lcm(a,b);
		if(a<b)swap(a,b);
		int d=a-b;
		for(int i=1;i*i<=d;i++){
			//divisitor i
			int bb=(b+i-1)/i*i;
			int aa=a+bb-b;
			ans=min(ans,lcm(aa,bb));
			//divisitor (d/i)
			bb=(b+(d/i)-1)/(d/i)*(d/i);
			aa=a+bb-b;
			ans=min(ans,lcm(aa,bb));
		}write(ans);el;
	}
	return 0;
}


