#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m,k,x,lst;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		if(n<m) swap(n,m);
		k=n-m;
		if(m<k){
			lst=k;
			for(int i=sqrt(k);i>=1;i--)
				if(k%i==0)
					if(m>sqrt(k)){
						if(m<k/i){
							lst=k/i;
							break;
						}
					}else{
						if(m>i) break;
						else lst=i;
					}
			n+=lst-m,m=lst;
		}else if(k){
			m=(int)((ceil)(1.0*m/k))*k;
			n=(int)((ceil)(1.0*n/k))*k;
		}
		printf("%lld\n",n*m/__gcd(n,m));
	} 
	return 0;
}
