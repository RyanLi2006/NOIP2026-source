#include<bits/stdc++.h>
using namespace std;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++
//#define gc() getchar()
#define uint unsigned int
#define ull unsigned long long
char buf[1<<20],*p1,*p2;
template<typename T> inline void read(T& x){
	x=0;char c=gc();
	while(!isdigit(c))c=gc();
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=gc();
	}
}
template<typename T> void print(T x){
	if(x>9){
		print(x/10);
	}
	putchar(x%10^48);
}
uint tx,t,a,b,z,k2,h;
ull x,y,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(tx),read(t);
	while(t--){
		read(a),read(b);
		if(a==b){
			print(a);
			putchar('\n');
			continue;
		}
		if(a>b)swap(a,b);
		z=b-a;
		k2=(a+z-1)/z;
		y=1ull*z*k2;
		h=sqrt(y);
		x=0;
		if(a<=h){
			for(uint i=a;i<=h;i++){
				if(y%i==0){
					x=i;			
					break;
				}
			}
			if(!x){
				for(uint i=h;i>=1;i--){
					if(y%i==0){
						x=y/i;
						break;
					}
				}
			}
		}else{
			for(uint i=y/a;i>=1;i--){
				if(y%i==0){
					x=y/i;	
					break;
				}
			}
		}
		x-=a;
		ans=1ull*(b+x)*k2;
		print(ans);
		putchar('\n');
	}
	return 0;
}