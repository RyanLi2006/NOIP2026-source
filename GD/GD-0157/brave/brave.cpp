#include<bits/stdc++.h>
using namespace std;
#define freeopen(A,B,C) freopen(A,B,C)
#define frepen(A,B,C) freopen(A,B,C)
#define int long long
inline int read(){
	int sum=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
void write(int x,const char& nxt=' '){
	if(x<0){
		putchar('-');
		x-=x;
	}
	if(x==0){
		putchar('0');
	}
	else{
		int a[50],top=0;
		while(x){
			a[++top]=x%10;
			x/=10;
		}
		while(top){
			putchar('0'+a[top--]);
		}
	}
	if(nxt)putchar(nxt);
}
const int N=500005;
int maxp[N],maxn[N];//max_pre,max_next
int testid,T,n,q,a[N],x[N];
int sum[N],tz[N],qtz[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	testid=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		int tmp=0;
		x[0]=-0x3f3f3f3f3f3f3f3f;
		x[n+1]=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;++i){
			a[i]=read();
			maxp[i]=max(maxp[i-1],a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;++i){
			x[i]=read();
			qtz[i]=tmp;
			if(a[i]>a[i+1]){
				tmp=i;
			}
		}
		tmp=n+1;
		for(int i=n;i>=1;--i){
			maxn[i]=max(maxn[i+1],a[i]);
			tz[i]=tmp;
			if(a[i]>a[i-1]){
				tmp=i;
			}
		}
		while(q--){
			int b=read(),y,t;
			y=read();
			t=read();
			int l,r,f=1;
			r=lower_bound(x+1,x+1+n,y)-x;
			l=r-1;
			//cerr<<"Start :"<<l<<","<<r<<"\n";
			if(r>n){
				if(q==0)write(b,0);
				else write(b);
				continue;
			}
			//cerr<<"t?"<<t<<"\n";
			t-=x[r]-y;
			//cerr<<"t?"<<t<<"\n";
			while(t>=0&&((r<=n&&b>=a[r])||(l!=0&&b>=a[l]))){
				//cerr<<"now :"<<"face:"<<f<<";"<<l<<","<<r<<"("<<b<<")\n";
				//cerr<<"Left time:"<<t<<"\n";
				if(f==1){
					if(r>n)break;
					if(b>=maxn[r]){
						int id=upper_bound(x+1+r,x+1+n,t+x[r])-x-1;
						b+=sum[id]-sum[r-1];
						break;
					}
					else if(b>=a[r]){
						if(t>=x[tz[r]]-x[r]){
							b+=sum[tz[r]-1]-sum[r-1];
							t-=x[tz[r]]-x[r];
							r=tz[r];
						}
						else{
							int id=upper_bound(x+1+r,x+1+n,t+x[r])-x-1;
							b+=sum[id]-sum[r-1];
							break;
						}
						if(r>n)break;
					}
					else{
						t-=x[r]-x[l];
						//cerr<<"t?"<<t<<"\n";
						f=-1;
					}
				}
				else{
					if(l<1)break;
					if(b>=maxp[l]){
						int id=lower_bound(x+1,x+1+l,x[l]-t)-x;
						//cerr<<"id?"<<id<<"\n";
						//cerr<<"t?"<<t<<"\n";
						b+=sum[l]-sum[id-1];
						break;
					}
					else if(b>=a[l]){
						if(t>=x[l]-x[qtz[l]]){
							b+=sum[l]-sum[qtz[l]];
							t-=x[l]-x[qtz[l]];
							l=qtz[l];
						}
						else{
							int id=lower_bound(x+1,x+1+l,x[l]-t)-x;
							b+=sum[l]-sum[id-1];
							break;
						}
						if(l<1)break;
					}
					else{
						t-=x[r]-x[l];
						f=1;
					}
				}
			}
			if(q==0)write(b,0);
			else write(b);
		}
		putchar('\n');
	}
}
/*
0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000

Oh nonono
Now is 12:01
but I still not AC T2

100+60=160
Too small!
I am a senior high school Oier,Grade two.
This year will be my last life of OI before I graduate from the secior school.
I don't want to AFO!

*/
