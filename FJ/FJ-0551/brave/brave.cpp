#include<bits/stdc++.h>
#define int long long
#define l(x) tr[x].l
#define r(x) tr[x].r
#define v(x) tr[x].val
#define id(x) tr[x].id
#define k(x) tr[x].key
using namespace std;
int read(){
	int x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void print(int x){
	if(!x) return;
	print(x/10);
	putchar(x%10+'0');
}
const int inf=1e9+5;
int c,t,n,q,a[2005],x[2005];
struct TREE{
	int l,r,val,id,key;
}tr[2005];
int cnt=0,rt=0,X,Y,Z;
int newnode(int val,int id){
	tr[++cnt]={0,0,val,id,rand()};
	return cnt;
}
void split(int u,int val,int &X,int &Y){
	if(!u){
		X=Y=0;
		return ; 
	}
	if(v(u)<=val){
		X=u;
		split(r(u),val,r(u),Y);
	}else{
		Y=u;
		split(l(u),val,X,l(u));
	}
}
int merge(int X,int Y){
	if(X==0||Y==0) return X+Y;
	if(k(X)<=k(Y)){
		r(X)=merge(r(X),Y);
		return  X;
	}else{
		l(Y)=merge(X,l(Y));
		return Y;
	}
}
void insert(int val,int id){
	rt=merge(rt,newnode(val,id));
}
void erase(int val){
	split(rt,val,X,Y);
	split(X,val-1,X,Z);
	rt=merge(X,Y);
}
int nxt(int val){
	split(rt,val,X,Y);
	if(!Y){
		rt=merge(X,Y);
		return inf;
	}
	int p=Y;
	while(l(p)){
		p=l(p);
	}
	rt=merge(X,Y);
	return id(p);
}
int pre(int val){
	split(rt,val-1,X,Y);
	if(!X){
		rt=merge(X,Y);
		return -inf;
	}
	int p=X;
	while(r(p)){
		p=r(p);
	}
	rt=merge(X,Y);
	return id(p);
} 
int get(int b,int y,int r){
	int op=1;
	int t=0;
	int now=0;
	while(t<=r){
		int to;
		if(op){
			to=nxt(y);
		}else{
			to=pre(y);
		}
		if(to==inf||to==-inf) return b;
		if(abs(y-x[to])+t>r) return b;
		else{
			t+=abs(y-x[to]);
			y=x[to];
			if(b>=a[to]){
				erase(x[to]);
				b+=a[to];
				now=0;
			}else{
				op^=1;
				now++;
				if(now==2) return b;
			}
		}
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	srand(time(0));
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			int b,y,r;b=read();y=read();r=read();
			for(int i=1;i<=cnt;i++){
				tr[i]={0,0,0,0,0};
			}
			cnt=0,rt=0;
			for(int i=1;i<=n;i++){
				insert(x[i],i);
			}
			print(get(b,y,r));
			putchar(' ');
		} 
		putchar('\n');
	}
	return 0;
}
