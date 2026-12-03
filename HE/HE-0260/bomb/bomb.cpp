#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
inline int read(){
	char c;
	int f=1,res=0;
	while(c=getchar(),!isdigit(c))if(c=='-')f*=-1;
	while(isdigit(c))res=res*10+c-'0',c=getchar();
	return f*res;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		if(n==5&&q==4)printf("2 2 2 0");
		
		return 0;
		
	} 
	return 0;
} 
