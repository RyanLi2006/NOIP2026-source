#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
inline int qread(){
	#define qr qread()
	int x=0,c=getchar(),t=1;
	while(c<'0'||c>'9'){
		t^=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return (t?x:-x);
}
inline void qwrite(int x){
	#define qw(_) qwrite(_)
	#define qws(_) qw(_),putchar(' ')
	#define qwe(_) qw(_),putchar('\n')
	if(x<0) putchar('-'),x=-x;
	if(x>9) qw(x/10);
	putchar(x%10+'0');
	return;
}
int val[N],idx[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=qr,T=qr;
	while(T--){
		int n=qr,q=qr;
		for(int i=1;i<=n;i++) val[i]=qr;
		for(int i=1;i<=n;i++) idx[i]=qr;
		idx[n+1]=1e18;
		while(q--){
			int k=qr,x=qr,rest=qr;
			int pos=lower_bound(idx+1,idx+n+1,x)-idx;
			bool flag=false;
			for(int l=x,r=x,t=1;;){
				if(pos>n||(x<idx[1]&&t&&k<val[1])){
					qwe(k);
					flag=true;
					break;
				}
//				qws(x);qws(k);qws(t);qwe(rest);
				if(t){
					for(;pos<=n&&x<=idx[n];){
						if(rest<idx[pos]-x){
							rest-=idx[pos]-x;
							break;
						}
						rest-=idx[pos]-x;
						x=idx[pos];
						r=x;
						if(k>=val[pos]){
							k+=val[pos];
							pos++;
						}
						else{
							if(rest>r-l) rest-=r-l;
							else{
								rest=0;
								break;
							}
							x=l;
							t=0;
							pos=lower_bound(idx+1,idx+n+1,x)-idx;
							break;
						}
					}
				}
				else{
//					qwe(pos);
					pos--;
					for(;pos>=1;){
						if(rest<x-idx[pos]){
							rest-=x-idx[pos];
							break;
						}
						rest-=x-idx[pos];
						x=idx[pos];
						l=idx[pos];
						if(k>val[pos]){
							k+=val[pos];
							pos--;
						}
						else{
							if(rest>r-l) rest-=r-l;
							else{
								rest=0;
								break;
							}
							x=r;
							t=1;
							pos=lower_bound(idx+1,idx+n+1,x)-idx;
							break;
						}
					}
					if(pos==1&&k>val[1]&&rest>x-idx[1]){
						rest=0;
						break;
					}
				}
				if(rest<=0) break;
			}
			if(flag) continue;
			qwe(k);
		}
//		putchar('\n');
	}
	return 0;
}
/*
0 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/
//big#Surprise@26
