#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll c,T,n,q,a[N],x[N],b,y,r,pos,to,L[N],R[N],tot;
ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')
	k=k*10+c-'0',c=getchar();
	return k*f;
}
void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
void solve(){
	n=read();q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--){
		b=read();y=read();r=read();pos=n+1;to=1;tot=n;
		for(int i=0;i<=n+1;i++)
		L[i]=i-1,R[i]=i+1;
		for(int i=1;i<=n;i++)
		if(x[i]>y){pos=i-1;break;}
		bool flag=true;
		while(r>0){
			if(to==-1||tot==0||(pos<=1&&to==0)||(pos>=n&&to==1)) break;
			if(to==1) pos=R[pos];
			else pos=L[pos];
			if(r<llabs(y-x[pos])) break;
			r-=llabs(y-x[pos]);y=x[pos];
			if(b>=a[pos]) b+=a[pos],R[L[pos]]=R[pos],L[R[pos]]=L[pos],tot--,flag=true;
			else{
				to^=1;
				if(!flag) break;
				flag=false;
			}
		}
		write(b);putchar(' ');
	}
	for(int i=1;i<=n;i++)
	a[i]=x[i]=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	while(T--) solve(),putchar(10);
	return 0;
}
