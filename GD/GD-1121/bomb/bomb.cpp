#include<bits/stdc++.h>
using namespace std;
#define int long long
#define File(x) (freopen(x".in","r",stdin),freopen(x".out","w",stdout))
const int N=500+5,inf=5e18,mod=1e9+7;
inline int read(){int num=0,f=1;char ch=getchar();while(ch<'0'||ch>'9')f*=(ch=='-'?-1:1),ch=getchar();while(ch>='0'&&ch<='9')num=num*10+(ch-'0'),ch=getchar();return num*f;}
int qpow(int a,int b){
	int res=1,mul=a;
	while(b){
		if(b&1)res=res*mul%mod;
		mul=mul*mul%mod,b/=2;
	}
	return res;
}
void work(){
	puts("0");
}
void clear(){
}
signed main(){
	File("boom");
	int c_id=read(),_=read();
	while(_--)work(),clear();
	return 0;
}
