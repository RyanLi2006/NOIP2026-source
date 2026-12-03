#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<queue>
#include<stack>
#include<vector>
#include<cstring>
#include<map>
#include<set>
#define r read()
using namespace std;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=0;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return f?x:-x;
}
long long c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=r,T=r;
	while(T--){
		a=r,b=r;
		if(a>b)swap(a,b);
		long long ans=0,del=b-a;
		ans=1ll*a/__gcd(a,b)*b;
		if(!del){
			printf("%lld\n",ans);
			continue;
		}
		for(int i=1;i<=sqrt(del);i++){
			if(del%i)continue;
			long long xa=1ll*i*(a/i+1),xb=1ll*i*(b/i+1);
			ans=min(ans,xa/__gcd(xa,xb)*xb);
			int xi=del/i;
			xa=1ll*xi*(a/xi+1),xb=1ll*xi*(b/xi+1);
			ans=min(ans,xa/__gcd(xa,xb)*xb);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
