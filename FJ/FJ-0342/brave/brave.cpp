#include<bits/stdc++.h>
using namespace std;
template<typename T>void read(T &x){
	x=0;bool bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9'){
		x=x*10+(s^48);
		s=getchar();
	}if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long c,t,n,q,a[500005],x[500005],b,y,r,cz[500005],jl[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(t);x[0]=-1e10;
	while(t--){
		read(n),read(q);
		for(int i=1;i<=n;i++)read(a[i]),cz[i]=1,jl[i]=0;
		for(int i=1;i<=n;i++)read(x[i]);
		while(q--){
			read(b),read(y),read(r);int ls,fx=1;
			for(int i=1;i<=n;i++)cz[i]=1;
			if(y<x[1]){
				ls=1;
			}else if(y>x[n]){
				write(b);cout<<" ";continue;
			}else{
				for(int i=2;i<=n;i++){
					if(y>x[i-1]&&y<x[i]){
						ls=i;break;
					}
				}
			}if(x[ls]-y>r){
				write(b),cout<<" ";continue;
			}r-=x[ls]-y;
			while(r>=0){
				y=x[ls];jl[ls]++;
				if(jl[ls]>n)break;
				if(cz[ls]==1){
					if(b>=a[ls]){
						b+=a[ls];cz[ls]=0;
					}else{
						if(fx==1){
							fx=0;
						}else{
							fx=1;
						}
					}
				}
				if(fx==1){
					ls++;
					if(ls>n)break;
					if(x[ls]-y>r)break;
					r-=x[ls]-y;
				}else{
					ls--;
					if(ls<1)break;
					if(y-x[ls]>r)break;
					r-=y-x[ls];
				}
			}
			write(b);cout<<" ";
		}cout<<"\n";
	}
	return 0;
}
