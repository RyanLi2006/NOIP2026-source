#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=30;
ll read(){
	ll res=0,F=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())	
		if(ch=='-') F=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())
		res=res*10+ch-'0';
	return res*F; 
}

int a,b,c;
int p[N],cnt=0;
ll ans=0;

ll gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}

int main(){
	int cid,T; cid=read(); T=read();
	while(T--){
		a=read(); b=read(); c=abs(a-b);
		cnt=0; int d=c;
		for(int i=2;i<=sqrt(c);i++) {
			while(d%i==0) {p[cnt++]=i;d/=i;}
		}
		if(d>1) p[++cnt]=d;
		int U=(1<<cnt)-1;
		for(int mask=0;mask<=U;mask++){
			int m=1;
			for(int i=0;i<cnt;i++) {
				if((mask>>i)&1) m*=p[i];
			}
			if(m<a) continue;
			ans=max(ans,1ll*((c/m)+1)*m);
		}
		ans=max(ans,1ll*a/gcd(a,b)*b);
		printf("%lld\n",ans);
	}
}
