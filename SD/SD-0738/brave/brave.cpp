#include<iostream>
#include<cstdio>
#include<vector>
#include<cmath>
#include<ctime>
#define int long long
#define re register
using namespace std;
inline int read(){int x=0,f=1;char ch=getchar();while(ch>'9'||ch<'0'){if(ch=='-') f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}return f*x;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(x>=10) write(x/10);putchar('0'+x%10);}
const int N=5e5+2;
int id,t,n,q,pos,atk,r,L,R;
int sum[N][22],maxx[N][22],backmaxx[N][22];
struct f{
	int x,y;
}a[N];
int sch(int ps){
	int l=1,r=n;
	while(l<r){
		int mid=l+r>>1;
		if(a[mid].x>=ps) r=mid;
		else l=mid+1;
	}
	return l;
}
void work(int atk,int tm){
	if(a[R].y>atk&&a[L].y>atk){
		write(atk);
		putchar(' ');
		return;
	}
	int lim=log2(n-R+1);
	int fl=1;
	for(re int i=lim;i>=0;--i){
		if(maxx[R][i]<=atk&&tm>=(a[R+(1<<i)-1].x-a[R].x)){
			int tt=(1<<i);
			atk+=sum[R][i];
			tm-=(a[R+tt-1].x-a[R].x);
			R+=tt-1;
			if(R>=n||tm<a[R+1].x-a[R].x){
				fl=0;
				break;
			}
			tm-=(a[R+1].x-a[R].x);
			R++;
			lim=log2(n-R+1);
			i=lim+1;
		}
	}
	if(R>n||(!fl)){
		write(atk);
		putchar(' ');
		return;
	}
	if(tm<a[R].x-a[L].x){
		write(atk);
		putchar(' ');
		return;
	}
	tm-=(a[R].x-a[L].x);
	lim=log2(L);
	for(re int i=lim;i>=0;--i){
		if(backmaxx[L][i]<=atk&&tm>=(a[L].x-a[L-(1<<i)+1].x)){
			int tt=(1<<i);
			atk+=sum[L-tt+1][i];
			tm-=(a[L].x-a[L-tt+1].x);
			L=L-tt+1;
			if(L<=1||tm<a[L].x-a[L-1].x){
				fl=0;
				break;
			}
			tm-=(a[L].x-a[L-1].x);
			L--;
			lim=log2(L);
			i=lim+1;
		}
	}
	if(L<1||(!fl)){
		write(atk);
		putchar(' ');
		return;
	}
	if(tm<a[R].x-a[L].x){
		write(atk);
		putchar(' ');
		return;
	}
	tm-=(a[R].x-a[L].x);
	work(atk,tm);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(re int i=1;i<=n;++i){
			a[i].y=read();
			sum[i][0]=a[i].y,maxx[i][0]=a[i].y,backmaxx[i][0]=a[i].y;
		}
		for(re int i=1;i<=n;++i) a[i].x=read();
		for(re int j=1;j<=20;++j){
			if((1<<j)>n) break;
			for(re int i=1;i<=n;++i){
				if(i+(1<<j)-1>n) break;
				maxx[i][j]=max(maxx[i][j-1],maxx[i+(1<<(j-1))][j-1]);
				sum[i][j]=sum[i][j-1]+sum[i+(1<<(j-1))][j-1];
			}
		}
		for(re int j=1;j<=20;++j){
			if((1<<j)>n) break;
			for(re int i=n;i>=1;--i){
				if(i-(1<<j)+1<1) break;
				backmaxx[i][j]=max(backmaxx[i][j-1],backmaxx[i-(1<<(j-1))][j-1]);
			}
		}
		while(q--){
			atk=read(),pos=read(),r=read();
			int fst=sch(pos);
			if(a[fst].x<pos){
				write(atk);
				putchar(' ');
				continue;
			}
			int cst=a[fst].x-pos;
			if(cst>r){
				write(atk);
				putchar(' ');
				continue;
			}
			r-=cst;
			L=fst-1,R=fst;
			work(atk,r);
		}
		putchar('\n');
	}
	return 0;
}
