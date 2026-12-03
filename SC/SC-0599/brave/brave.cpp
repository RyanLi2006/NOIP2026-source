#include<bits/stdc++.h>
using namespace std;
const int N=5e5;
int c,t;
int n,q;
struct poi{
	int x,a;
}p[N];
int he[N]; 
long long bra,y;
long long tim;
inline long long read(){
	long long f=1,x=0;
	char c=getchar();
	for(;!isdigit(c);c=getchar()){
		if(c=='-')f=-1;
	}for(;isdigit(c);c=getchar()){
		x=(x<<1)+(x<<3)+c-'0';
	}return f*x;
}inline void write(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}if(x>9)write(x/10);
	putchar(x%10+'0');
}bool cmp(poi a,poi b){
	return a.x<b.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			p[i].a=read();
		}for(int i=1;i<=n;i++){
			p[i].x=read();
		}sort(p+1,p+n+1,cmp);
		he[0]=0;
		for(int i=1;i<=n;i++){
			he[i]=he[i-1]+p[i].a;
		}while(q--){
			bra=read();y=read();tim=read();
			if(y>p[n].x ){
				write(bra);
				putchar(' ');
				continue;
			}int l=1,r=n;
			while(l<r){
				int mid=l+r>>1;
				if(l+1==r){
					if(p[l].x>y)break;
					else{
						l=r;
						break;
					}
				}if(p[mid].x<y)l=mid+1;
				else r=mid;
			}int op;
			if(p[l].a<=bra){
				bra+=p[l].a;
				op=1;
				tim-=p[l].x-y;
				if(tim<0){
					write(bra);
					putchar(' ');
					continue;
				}
			}else{
				tim-=p[l].x-y;
				tim-=p[l].x-p[l-1].x;
				op=0;
				if(tim<0||bra<p[l-1].a){
					write(bra);
					putchar(' ');
					continue;
				}else{
					bra+=p[l-1].a;
					l--;
				}
			}
			bool ed=0;
			for(int L=l,R=l;tim>0;){
				if(op==1){
					if(R==n){
						write(bra);
						putchar(' ');
						ed=1;
						break;
					}else{
						tim-=p[R+1].x-p[R].x;
						if(tim<0)break;
						if(bra>=p[R+1].a){
							R++;
							bra+=p[R].a;
						}else{
							tim-=p[R+1].x-p[l].x;
							op=0;
							if(tim<=0)break;
						}
					}
				}else{
					if(L==1){
						write(bra);
						putchar(' ');
						ed=1;
						break;
					}else{
						tim-=p[L].x-p[L-1].x;
						if(tim<0)break;
						if(bra>p[L-1].x){
							L--;
							bra+=p[L].a;
						}else{
							tim-=p[R].x-p[L-1].x;
							op=1;
							if(tim<=0)break;
					
						}
					}
				}
			}if(ed)continue;
			write(bra);
			putchar(' ');
		}putchar('\n');
	}
	return 0;
}/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/