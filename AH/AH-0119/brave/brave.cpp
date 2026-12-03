#include<bits/stdc++.h>
#define int long long
using namespace std;
char F[25];
inline void read(int &num);
inline void write(int num,char ch);
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,t;
	read(cid);
	read(t);
	while(t--){
		int n,q;
		read(n);
		read(q);
		vector<int> A(n+5),X(n+5);
		for(int i=1;i<=n;++i)read(A[i]);
		for(int i=1;i<=n;++i)read(X[i]);
		while(q--){
			int pos,d,r;
			bool face=1;
			int times=0;
			read(d);
			read(pos);
			read(r);
			vector<int> a;
			vector<int> x;
			a=A;
			x=X;
			int lst=-1,Times=0;
			while(r>0){
				lst=pos;
				int nxt=upper_bound(&x[1],&x[n],pos)-&x[0];
				if(face==0){
					nxt=lower_bound(&x[1],&x[n],pos)-&x[0]-1;
				}
				if(!(1<=nxt&&nxt<=n))break;
				if(face==1&&x[nxt]<pos)break;
				if(face==0&&x[nxt]>pos)break;
				if(abs(x[nxt]-pos)>r)break;
				if(d>=a[nxt]){
					d+=a[nxt];
					a[nxt]=0;
					r-=abs(x[nxt]-pos);
					pos=x[nxt];
					times=0;
				}else{
					r-=abs(x[nxt]-pos);
					pos=x[nxt];
					++times;
					if(times>=2)break;
					face^=1;
				}
				if(pos==lst){
					++Times;
					if(Times==2)break;
				}else Times=0;
			}
			write(d,' ');
		}
		puts("");
	}
	return 0;
}
inline void read(int &num){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		f=(ch=='-')?-1:1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	num=x*f;
}
inline void write(int num,char ch){
	if(num==0)putchar('0');
	if(num<0){
		putchar('-');
		num*=-1;
	}
	int CNT=0;
	while(num){
		F[++CNT]=num%10+48;
		num/=10;
	}
	while(CNT>=1)putchar(F[CNT--]);
	putchar(ch);
}
