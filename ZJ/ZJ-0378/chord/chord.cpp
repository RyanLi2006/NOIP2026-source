#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
long long gcd(long long q,long long w){
	if(q<w)swap(q,w);
	if(w==0)return q;
	return gcd(w,q%w);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--){
		long long z,x,c,v;
		z=read();x=read();
		if(z<x)swap(z,x);
		c=z-x;
		if(c==0){
			cout<<z<<"\n";
		}
		else if(x>c){
			v=c-x%c;
			if(v==c)v=0;
			z+=v;x+=v;
			cout<<z*x/gcd(z,x)<<"\n";
		}
		else{
			long long minn=c;
			for(long long i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=x){
						minn=min(i,minn);
					}
					if(c/i>=x){
						minn=min(c/i,minn);
					}
				}
			}
			v=minn-x;
			z+=v;x+=v;
			cout<<z<<"\n";
		}
	}
	return 0;
}