#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+3,B=20,V=1e9;
int Id,T,n,q,sum[N],lcst[B][N],rcst[B][N];
array<int,2>a[N];
void read(int&x){
	char ch=getchar();
	int fl=1;
	x=0;
	while(!isdigit(ch)){
		if(ch=='-')
			fl=-1;
		ch=getchar();
	}
	while(isdigit(ch))
		x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=fl;
	return;
}
void write(int x){
	if(x>=10){
		write(x/10);
		x%=10;
	}
	putchar(x^48);
	return;
}
void write(int x,char ch){
	write(x);
	putchar(ch);
	return;
}
void clear(){
	return;
}
int qsum(int l,int r){
	return sum[r]-sum[l-1];
}
int qdis(int l,int r){
	return a[r][0]-a[l][0];
}
void build_st(){
	for(int i=1;i<B;i++){
		memcpy(rcst[i],rcst[i-1],sizeof(int)*(n+2));
		memcpy(lcst[i],lcst[i-1],sizeof(int)*(n+2));
		for(int j=0;j+(1<<(i-1))<=n;j++)
			rcst[i][j]=max(rcst[i][j],rcst[i-1][j+(1<<(i-1))]-qsum(j+1,j+(1<<(i-1))));
		for(int j=n+1;j-(1<<(i-1))>=1;j--)
			lcst[i][j]=max(lcst[i][j],lcst[i-1][j-(1<<(i-1))]-qsum(j-(1<<(i-1)),j-1));
	}
	return;
}
void task(){
	clear();
	read(n),read(q);
	for(int i=1;i<=n;i++){
		read(a[i][1]);
		sum[i]=sum[i-1]+a[i][1];
	}
	a[0][1]=a[n+1][1]=0,sum[n+1]=sum[n];
	a[0][0]=-V-1,a[n+1][0]=V+1;
	for(int i=1;i<=n;i++)
		read(a[i][0]);
	for(int i=0;i<=n+1;i++){
		if(i!=0)
			lcst[0][i]=a[i-1][1];
		if(i!=n+1)
			rcst[0][i]=a[i+1][1];
	}
	build_st();
	for(int b,y,r,id,rid,lid,fl,lst;q;q--){
		read(b),read(y),read(r);
		id=lower_bound(a+1,a+n+1,array<int,2>({y,0}))-a,lst=0,fl=1;
		r+=(y-a[--id][0]);
		rid=id,lid=id+1;
		while(r>=0){
			if(fl==1){
				for(int i=B-1;i>=0;i--)
					if(id+(1<<i)<=n&&rcst[i][id]<=b&&qdis(id,id+(1<<i))<=r){
						b+=qsum(id+1,id+(1<<i)),r-=qdis(id,id+(1<<i));
						id+=(1<<i);
					}
				if(rid==id){
					if(lst)
						break;
					else
						lst=1;
				}
				else
					lst=0;
				rid=id;
				if(id==n||lid==1)
					break;
				r-=qdis(id,id+1),id++;
				r-=qdis(lid,id),id=lid,fl=0;
			}
			else{
				for(int i=B-1;i>=0;i--)
					if(id-(1<<i)>=1&&lcst[i][id]<=b&&qdis(id-(1<<i),id)<=r){
						b+=qsum(id-(1<<i),id-1),r-=qdis(id-(1<<i),id);
						id-=(1<<i);
					}
				if(lid==id){
					if(lst)
						break;
					else
						lst=1;
				}
				else
					lst=0;
				lid=id;
				if(id==1||rid==n)
					break;
				r-=qdis(id-1,id),id--;
				r-=qdis(id,rid),id=rid,fl=1;
			}
		}
		write(b," \n"[q==1]);
	}
	return;
}
string program(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	for(read(Id),read(T);T;T--)
		task();
	return"H17";
}
string H17=program();
signed main(){
	return 0;
}
