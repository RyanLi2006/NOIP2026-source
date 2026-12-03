#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=5e5+5;
int n,q,a[N],pos[N];
ll s1[N],st1[N][19],s2[N],st2[N][19];
int lower(int x){
	int l=1,r=n,mid,ret=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(pos[mid]<x) ret=mid,l=mid+1;
		else r=mid-1;
	}
	return ret;
}
int upper(int x){
	int l=1,r=n,mid,ret=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(pos[mid]>x) ret=mid,r=mid-1;
		else l=mid+1;
	}
	return ret;
}
ll qmaxr(int l,int r){
	int d=__lg(r-l+1);
	return max(st1[l][d],st1[r-(1<<d)+1][d]);
}
ll qmaxl(int l,int r){
	int d=__lg(r-l+1);
	return max(st2[l][d],st2[r-(1<<d)+1][d]);
}
bool checkr(int mb,int R,ll now,ll lef,int x){
	if(pos[mb]-x>lef) return 0;
	ll maxn=qmaxr(R,mb);
	if(maxn+s1[R-1]>now) return 0;
	else return 1;
}
bool checkl(int mb,int L,ll now,ll lef,int x){
	if(x-pos[mb]>lef) return 0;
	ll maxn=qmaxl(mb,L);
	if(maxn+s2[L+1]>now) return 0;
	else return 1;
}
namespace Fast_IO{
	char bufin[1<<20],*fs,*ft,ch;
	char getc(){ return (fs==ft&&(ft=(fs=bufin)+fread(bufin,1,1<<20,stdin))==fs)?EOF:*fs++; }
	void read(int &x){
		x=0;
		bool fu=0;
		do ch=getc();
		while(!isdigit(ch)&&ch!='-');
		if(ch=='-') fu=1,ch=getc();
		do x=(x<<3)+(x<<1)+ch-'0',ch=getc();
		while(isdigit(ch));
		x=fu?-x:x;
	}
	void read(ll &x){
		x=0;
		do ch=getc();
		while(!isdigit(ch));
		do x=(x<<3)+(x<<1)+ch-'0',ch=getc();
		while(isdigit(ch));
	}
}
using Fast_IO::read;
int num[20],tot;
void write(ll x){
	tot=0;
	do num[++tot]=x%10,x/=10;
	while(x);
	while(tot) putchar(num[tot]+'0'),tot--;
}
void work(){
	read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]);
	for(int i=1;i<=n;i++) read(pos[i]);
	for(int i=1;i<=n;i++) s1[i]=s1[i-1]+a[i];
	s2[n+1]=0;
	for(int i=n;i>=1;i--) s2[i]=s2[i+1]+a[i];
	for(int i=1;i<=n;i++) st1[i][0]=a[i]-s1[i-1];
	for(int i=1;i<=n;i++) st2[i][0]=a[i]-s2[i+1];
	for(int j=1;j<19;j++)
		for(int i=1;i+(1<<j)-1<=n;i++) st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]),st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
	for(int i=1;i<=q;i++){
		ll now,lef;
		int x;
		read(now),read(x),read(lef);
		int L=lower(x),R=upper(x);
		if(R==n+1){
			write(now),putchar(' ');
			continue;
		}
		while(pos[R]-x<=lef){
			bool flag=1;
			int l=R,r=n,mid,ret=R-1;
			while(l<=r){
				mid=(l+r)>>1;
				if(checkr(mid,R,now,lef,x)) ret=mid,l=mid+1;
				else r=mid-1;
			}
			now+=s1[ret]-s1[R-1],flag&=(ret==R-1);
			lef-=pos[ret+1]-x,x=pos[ret+1],R=ret+1;
			if(ret==n||lef<x-pos[L]) break;
			l=1,r=L,ret=L+1;
			while(l<=r){
				mid=(l+r)>>1;
				if(checkl(mid,L,now,lef,x)) ret=mid,r=mid-1;
				else l=mid+1;
			}
			now+=s2[ret]-s2[L+1],flag&=(ret==L+1);
			lef-=x-pos[ret-1],x=pos[ret-1],L=ret-1;
			if(ret==1||flag) break;
		}
		write(now),putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,_;
	read(c),read(_);
	while(_--) work();
}
/*
9:34 30min
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

*/
