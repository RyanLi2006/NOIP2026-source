#include<bits/stdc++.h>
using namespace std;

inline int in(){
	int x=0,t=1;char c=getchar();
	while(c<'0'||'9'<c){if(c=='-') t=-t;c=getchar();}
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*t;
}

inline void out(int x){
	char stk[100];int awa=0;
	if(x<0)putchar('-'),x=-x;
	do{stk[++awa]=x%10^48;x/=10;}while(x>0);
	while(awa)putchar(stk[awa--]);
}


signed main(){
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	
	return 0;
}