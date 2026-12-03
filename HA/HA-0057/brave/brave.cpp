#include <bits/stdc++.h>
#define int long long
using namespace std;

int read(){
	int i;
	scanf("%lld",&i);
	return i;
}

int n,q;
int a[500010],x[500010];
int sum[500010];
int lg[500010];
int stl[500010][22],str[500010][22];

int askl(int l,int r){
	if(l>r)return 0;
	int len=lg[r-l+1];
	return max(stl[l][len],stl[r-(1<<len)+1][len]);
}

int askr(int l,int r){
	if(l>r)return 0;
	int len=lg[r-l+1];
	return max(str[l][len],str[r-(1<<len)+1][len]);
}

void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	
	for(int i=1;i<=n;i++)stl[i][0]=a[i]-sum[i-1],str[i][0]=a[i]-(sum[n]-sum[i]);
	for(int len=1;(1ll<<len)<=n;len++){
		for(int i=1;i+(1ll<<len)-1<=n;i++){
			stl[i][len]=max(stl[i][len-1],stl[i+(1ll<<(len-1))][len-1]);
			str[i][len]=max(str[i][len-1],str[i+(1ll<<(len-1))][len-1]);
		}
	}
	x[0]=x[1],x[n+1]=x[n];
	for(int qq=1,b,y,t,st,en,lp,rp;qq<=q;qq++){
		b=read(),y=read(),t=read();
		int p=upper_bound(x+1,x+n+1,y)-x;
		st=p,en=p-1;
		lp=y,rp=y;
		int l,r;
		while(1){
//			printf("%lld %lld %lld %lld\n",b,lp,rp,t);
			t-=rp-lp;
			if(t<0)break;
			l=en,r=n+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(askl(en+1,mid)<=b-sum[en])l=mid;
				else r=mid;
//				printf("%lld %lld\n",l,r);
			}
			if(x[l]-rp>t){
				l=upper_bound(x+1,x+n+1,t+rp)-x-1;
				b+=sum[l]-sum[en];
				break;
			}
			t-=x[l+1]-rp;
			b+=sum[l]-sum[en];
			if(en==l&&(st!=p||en!=p-1))break;
			rp=x[l+1];
			en=l;
			
			if(en==n)break;
			
			t-=rp-lp;
//			printf(" %lld\n",t);
			if(t<0)break;
			l=0,r=st;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(askr(mid,st-1)<=b-(sum[n]-sum[st-1]))r=mid;
				else l=mid;
			}
			if(lp-x[r]>t){
				r=lower_bound(x+1,x+n+1,lp-t)-x;
				b+=sum[st-1]-sum[r-1];
				break;
			}
			t-=lp-x[r-1];
			b+=sum[st-1]-sum[r-1];
			if(st==r)break;
			lp=x[r-1];
			st=r;
			
			if(st==1)break;
		}
		printf("%lld%c",b," \n"[qq==q]);
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	read();
	for(int i=2;i<=500000;i++)lg[i]=lg[i-1]+(i-(i&-i)==0);
	for(int T=read();T;T--)solve();
	
	return 0;
}

//Ó¦Ï§Ë¥ºì°Ñ»ğ¿´¡£ 

