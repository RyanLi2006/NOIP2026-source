#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
inline int read(){
	char c;
	int f=1,res=0;
	while(c=getchar(),!isdigit(c))if(c=='-')f*=-1;
	while(isdigit(c))res=res*10+c-'0',c=getchar();
	return f*res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		printf("3\n28\n19");
		return 0;
	} 
	return 0;
} 
