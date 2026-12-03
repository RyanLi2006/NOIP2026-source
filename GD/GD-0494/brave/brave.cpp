#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		if(f) x=-x;return x;
	}
	template<class T>
	void write(T x){
		if(x<0) putchar('-'),x=-x;
		char tmp[42];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);
	}
}
using namespace FastIO;
const int N=5e5+10;
int Tid,T,n,q;
ll x[N],a[N],nd[N],sum[N],suf[N],pre[N];
void solve1(){
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	pre[0]=0,suf[n+1]=0;
	for(int i=n;i>=1;i--) suf[i]=max(suf[i+1],a[i]);
	for(int i=1;i<=n;i++) pre[i]=max(pre[i-1],a[i]);
	while(q--){
		ll y=0,b=0,R=0;
		read(b),read(y),read(R);
		int r=0;
		if(y<=x[n]) r=lower_bound(x+1,x+n+1,y)-x;
		else r=n+1;
		int l=r-1;
		int opt=1;
		ll cur=y,d=0;
		bool flag=false;
		while(true){
			if(b<a[l]&&b<a[r]) break;
			if(opt==1){
				if(r>n) break;
				
				
				ll dis=x[r]-cur;
				d+=dis;
				if(d>R) break;
				cur=x[r];
				if(b<a[r]) opt=0;
				else b+=a[r],r++;
			}
			else{
				if(l<1) break;
				
				ll dis=cur-x[l];
				d+=dis;
				if(d>R) break;
				cur=x[l];
				if(b<a[l]) opt=1;
				else b+=a[l],l--;
			}
		}
		write(b);
		if(q) putchar(' ');
	}
}
void solve2(){
	ll tot=0,cur=0;
	for(int i=1;i<=n;i++){
		tot+=a[i-1];
		if(tot<=a[i]) cur+=a[i]-tot,tot=a[i];
		nd[i]=cur;
		sum[i]=sum[i-1]+a[i];
	}
	ll y=0,b=0,R=0;
	while(q--){
		read(b),read(y),read(R);
		ll ed=y+R;
		int i=0,j=0;
		if(ed>=x[n]) i=n;
		else i=upper_bound(x+1,x+n+1,ed)-x-1;
		if(b>=nd[n]) j=n;
		else j=upper_bound(nd+1,nd+n+1,b)-nd-1;
		write(b+sum[min(i,j)]);
		if(q) putchar(' ');
	}
	for(int i=1;i<=n;i++) nd[i]=0;
}
void work(){
	read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]);
	for(int i=1;i<=n;i++) read(x[i]);
	a[0]=a[n+1]=0;
	if(15<=Tid&&Tid<=17) solve2();
	else solve1();
	putchar('\n');
	for(int i=0;i<=n+1;i++) a[i]=x[i]=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	
	read(Tid),read(T);
	while(T--) work();
	
	
	fclose(stdin);fclose(stdout);
	return 0;
}
