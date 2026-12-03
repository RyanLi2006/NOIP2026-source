#include<bits/stdc++.h> 
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
int read(){
	int c=getchar();
	int f=1,num=0;
	while(c<'0' || c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c && c<='9'){
		num=(num<<1)+(num<<3)+(c-'0');
		c=getchar();
	}
	return num*f;
}
long long readll(){
	int c=getchar();
	long long f=1,num=0;
	while(c<'0' || c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c && c<='9'){
		num=(num<<1)+(num<<3)+(c-'0');
		c=getchar();
	}
	return num*f;
}
void solve(){
	n=read();
	q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	long long b,r;
	for(int y,ll,rr,f,i=1;i<=q;i++){
		b=readll();
		y=read();
		r=readll();
		rr=upper_bound(x+1,x+n+1,y)-x;
		ll=rr-1;
		f=1;
		while(r>0){
			if(f){
				if(r<x[rr]-y){
					break;
				}
				r-=x[rr]-y;
				y=x[rr];
				if(rr<=n && (long long)a[rr]<=b){
					b+=a[rr];
					rr++;
				}
				else if(rr>n){
					break;
				}
				else if(ll>0 && (long long)a[ll]<=b){
					if(r<y-x[ll]){
						break;
					}
					r-=y-x[ll];
					b+=a[ll];
					y=x[ll];
					f=0;
					ll--;
				}
				else{
					break;
				}
	    	}
	    	else{
	    		if(r<y-x[ll]){
					break;
				}
				r-=y-x[ll];
				y=x[ll];
				if(ll>0 && (long long)a[ll]<=b){
					b+=a[ll];
					ll--;
				}
				else if(ll<1){
					break;
				}
				else if(rr<=n && (long long)a[rr]<=b){
					if(r<x[rr]-y){
						break;
					}
					r-=x[rr]-y;
					b+=a[rr];
					f=1;
					y=x[rr];
					rr++;
				}
				else{
					break;
				}
			}
		}
		if(i==q){
			printf("%lld",b);
		}
		else{
			printf("%lld ",b);
		}
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc,t;
	cc=read();
	t=read();
	while(t--){
		solve();
	}
	return 0;
}
