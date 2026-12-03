#include<iostream>
#include<map>
#include<set>
#include<queue>
#include<cstdlib>
#include<cassert>
#include<cmath>
#include<cstring>
#include<string>
#include<cstdio>
using namespace std;
namespace KitoTaisu{
	char *p1,*p2,buf[32769];
	#define nc() (((p1==p2)&&((p2=((p1=buf)+fread(buf,1,32767,stdin)),p1==p2)))?EOF:(*p1++))
	template<typename ra>
	ra read(){
		ra x=0,f=1;
		char ch=nc();
		while(ch<48||ch>57){
			if(ch=='-')f=-1;
			ch=nc();
		}
		while(47<ch&&ch<58){
			x=x*10+(ch^48);
			ch=nc();
		}
		return x*f;
	}
	int readstr(char* str,char l='a',char r='z'){
		int len=0;
		char ch=nc();
		while(ch<l||ch>r){
			ch=nc();
		}
		while(l<=ch&&ch<=r){
			str[len++]=ch;
			ch=nc();
		}
		return len;
	}
	char readchar(char l='a',char r='z'){
		char ch=nc();
		while(ch<l||ch>r){
			ch=nc();
		}
		return ch;
	}
}
using KitoTaisu::read;
using KitoTaisu::readstr;
using KitoTaisu::readchar;
int c,t;
long long a,b,d,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read<int>(),t=read<int>();
	while(t--){
		a=read<long long>(),b=read<long long>();
		if(a==b)ans=a;
		else{
			ans=0x7f7f7f7f7f7f7f7f;
			d=abs(a-b);
			for(int i=1;i*i<=d;++i){
				if(d%i==0){
					ans=min(ans,i*((a+i-1)/i)*((b+i-1)/i));
					ans=min(ans,(d/i)*((a+(d/i)-1)/(d/i))*((b+(d/i)-1)/(d/i)));
				}
			}
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
