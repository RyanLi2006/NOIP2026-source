#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,b,y,r,to;
int a[N],x[N];
int posl,posr;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
char xdsdg[65];
void write(int x){
	int tot=0;
	if(x<0){
		putchar('-');x=-x;
	}
	if(x==0){
		putchar('0');return;
	}
	while(x){
		xdsdg[++tot]=((x%10)^48);
		x/=10;
	}
	for(int i=tot;i;i--){
		putchar(xdsdg[i]); 
	}
}
int find(int y){
	int l=1,r=n,mid,res=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]<=y)l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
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
			b=read();y=read();r=read();
			posl=find(y);// <= 
			posr=posl+1;
			to=1;
			while(r>0){
				if(a[posl]>b&&a[posr]>b)break;
				if(to==1){
					if(posr==n+1)break;
					r-=(x[posr]-y) ;
					y=x[posr];
					if(r<0)break;
					if(b>=a[posr]){
						b+=a[posr];posr++;
					}else{
						to=0;
					}
				}else{
					if(posl==0)break;
					r-=(y-x[posl]);
					if(r<0)break;
					y=x[posl];
					if(b>=a[posl]){
						b+=a[posl];posl--;
					}else to=1;
				}
			}
			write(b);putchar(' '); 
		}
		putchar('\n'); 
	}
	return 0;
} 
