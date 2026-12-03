#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long x=0;
	bool f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return f?x:-x;
}
inline void write(long long x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
	return ;
}
const int N=5e5+5;
int C,T,n,q;
long long s[N];
int x[N];
long long a[N];
struct Yongzhe{
	int y,id;
	long long b,r;
}yz[N];
long long res[N];
bool cmpr(Yongzhe a,Yongzhe b){
	return a.r<b.r;
}
bool cmpb(Yongzhe a,Yongzhe b){
	return a.b<b.b;
}
bool cmpid(Yongzhe a,Yongzhe b){
	return a.id<b.id;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;++i){
			a[i]=read();
		}
		for(int i=1;i<=n;++i){
			x[i]=read();
		}
		if(C>=15&&C<=17){
			for(int i=1;i<=n;++i){
				s[i]=s[i-1]+a[i];
				a[i]-=s[i-1];	
			}
			for(int i=1;i<=q;++i){
				yz[i].b=read(),yz[i].y=read(),yz[i].r=read();
				yz[i].id=i;
				yz[i].r+=yz[i].y;
			}
			sort(yz+1,yz+1+q,cmpr);
			int i=1,j=1;
			for(;i<=n;++i){
				while(j<=q&&yz[j].r<x[i]){
					res[yz[j].id]=i-1;
					j++;
				}
				if(j>q){
					break;
				}
			}
			while(j<=q){
				res[yz[j].id]=n;
				j++;
			}
			i=1,j=1;
			sort(yz+1,yz+1+q,cmpb);
			for(;i<=n;++i){
				while(j<=q&&yz[j].b<a[i]){
					res[yz[j].id]=min(res[yz[j].id],(long long)i-1);
					res[yz[j].id]=s[res[yz[j].id]]+yz[j].b;
					j++;
				}
				if(j>q){
					break;
				}
			}
			while(j<=q){
				res[yz[j].id]=s[res[yz[j].id]]+yz[j].b;
				j++;
			}
			for(int i=1;i<=q;++i){
				write(res[i]);
				if(i==q){
					continue;
				}
				putchar(' ');
			}
			putchar('\n');
			continue;
		}
		while(q--){
			int b=read(),y=read();
			long long r=read();
			long long res=b;
			int i=lower_bound(x+1,x+1+n,y)-x-1;
			int j=i+1;
			if(i==n){
				write(res);
				if(q==0){
					continue;
				}
				putchar(' ');
				continue;
			}
			if(i==0){
				r+=y;
				for(;j<=n;++j){
					if(r<x[j]){
						break;
					}
					if(res>=a[j]){
						res+=a[j];
					}
					else{
						break;
					}
				}
				write(res);
				if(q==0){
					continue;
				}
				putchar(' ');
				continue;
			}
			int flag=1;
			for(;i>=1&&j<=n;){
				if(flag){
					if(r>=(x[j]-y)){
						r-=(x[j]-y);
						y=x[j];
					}
					else{
						break;
					}
					if(res>=a[j]){
						res+=a[j];
						j++;
					}
					else{
						flag=0;
						if(res<a[i]){
							break;
						}
					}
				}
				else{
					if(r>=(y-x[i])){
						r-=(y-x[i]);
						y=x[i];
					}
					else{
						break;
					}
					if(res>=a[i]){
						res+=a[i];
						i--;
					}
					else{
						flag=1;
						if(res<a[j]){
							break;
						}
					}
				}
			}
			write(res);
			if(q==0){
				continue;
			} 
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
} 
