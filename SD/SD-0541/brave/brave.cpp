#include<bits/stdc++.h>

#define ll long long
#define MAXX 10005

using namespace std;

inline ll read(){
	ll f=1,k=0;
	char c=getchar();
	while(c>'9' or c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}

inline void write(ll k){
	if(k<0)putchar('-'),k=-k;
	if(k>9)write(k/10),k%=10;
	putchar(k+'0');
}

	ll c,t,n,q,b,r,y;
	
struct NODE{
	ll a;
	ll x;
}sum[MAXX];

	NODE sum1[MAXX];


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	
	c=read();t=read();
	while(t--){
		int ok=1;
		n=read();q=read();
		for(int i=1;i<=n;i++)sum[i].a=read();
		for(int i=1;i<=n;i++)sum[i].x=read();
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++){
				sum1[i].a=sum[i].a;
				sum1[i].x=sum[i].x;
			}
			ll ok=1;
			b=read();y=read();r=read();
			while(r--){
				y+=ok;
				for(int j=1;j<=n;j++){
					if(sum1[j].x==y and sum1[j].a>0){
						if(b>=sum1[j].a)
							b+=sum1[j].a,sum1[j].a=0;
						else ok=-ok;
						
						break;
					}
				}
			}
			write(b);
			cout<<" ";
			
		}
		cout<<"\n";
	}
	
	return 0;
}

