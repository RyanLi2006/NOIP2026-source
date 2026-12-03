#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long s=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=s*10+(c-'0');
		c=getchar();
	}
	return s*f;
}
void write(long long s){
	if(s<10){
		putchar((char)(s+'0'));
		return;
	}
	write(s/10);
	putchar((char)(s%10+'0'));
	return;
}
long long n,kc=700,q,tt,a[500005],x[500005],ks[500005],b,y,t,l,r,la;
struct node{
	long long l,r,lx,rx,gx;
}k[1003];
long long ef(long long l,long long r,long long s){
	if(l==r)return l;
	long long mid=(l+r)/2;
	if(s<a[mid])return ef(l,mid,s);
	else return ef(mid+1,r,s);
}
bool rfun(){
	if(t<0||r>n)return 1;
	for(int i=r;i<=k[ks[r]].r;i++){
		if(t-(a[i]-a[r])<0)return 1;
		if(b>=x[i])b+=x[i];
		else{
			t-=(a[i]-a[r]);
			r=i;
			return 0;
		}
	}
	t-=a[k[ks[r]].r+1]-a[r],r=k[ks[r]].r+1;
	if(t<0||r>n)return 1;
	while(b>=k[ks[r]].lx&&t-(a[k[ks[r]].r]-a[k[ks[r]].l])>=0){
		b+=k[ks[r]].gx,t-=a[k[ks[r]].r+1]-a[k[ks[r]].l],r=k[ks[r]].r+1;
		if(t<0||r>n)return 1;
	}
	for(int i=r;i<=k[ks[r]].r;i++){
		if(t-(a[i]-a[r])<0)return 1;
		if(b>=x[i])b+=x[i];
		else{
			t-=(a[i]-a[r]);
			r=i;
			return 0;
		}
	}
}
bool lfun(){
	if(t<0||l<1)return 1;
	t-=a[r]-a[l];
	if(t<0||l<1)return 1;
	for(int i=l;i>=k[ks[l]].l;i--){
		if(t-(a[l]-a[i])<0)return 1;
		if(b>=x[i])b+=x[i];
		else{
			t-=(a[l]-a[i]);
			l=i;
			return 0;
		}
	}
	t-=a[l]-a[k[ks[l]].l-1],l=k[ks[l]].l-1;
	if(t<0||l<1)return 1;
	while(b>=k[ks[l]].rx&&t-(a[k[ks[l]].r]-a[k[ks[l]].l])>=0){
		b+=k[ks[l]].gx,t-=a[k[ks[l]].r]-a[k[ks[l]].l-1],l=k[ks[l]].l-1;
		if(t<0||l<1)return 1;
	}
	for(int i=l;i>=k[ks[l]].l;i--){
		if(t-(a[l]-a[i])<0)return 1;
		if(b>=x[i])b+=x[i];
		else{
			t-=(a[l]-a[i]);
			l=i;
			return 0;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	tt=read(),tt=read();
	while(tt--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++){
			k[i/kc+1].l=i,la=0;
			while(i%kc&&i<=n){
				if(k[i/kc+1].lx+la<x[i])k[i/kc+1].lx+=x[i]-(k[i/kc+1].lx+la);
				ks[i]=i/kc+1,la+=x[i],i++;
			}
			if(i==n+1){
				i--;
				k[i/kc+1].r=i,k[i/kc+1].gx=la;
				break;
			}
			if(k[i/kc].lx+la<x[i])k[i/kc].lx+=x[i]-(k[i/kc].lx+la);
			ks[i]=i/kc,la+=x[i];
			k[i/kc].r=i,k[i/kc].gx=la;
		}
		for(int i=1;i<=n/kc+((n%kc)!=0);i++){
			la=0;
			for(int j=k[i].r;j>=k[i].l;j--){
				if(k[i].rx+la<x[j])k[i].rx+=x[j]-(k[i].rx+la);
				la+=x[j];
			}
		}/*
		for(int i=1;i<=n/kc+((n%kc)!=0);i++)cout<<k[i].l<<" "<<k[i].r<<" "<<k[i].gx<<" "<<k[i].lx<<" "<<k[i].rx<<endl;*/
		while(q--){
			b=read(),y=read(),t=read();
			if(y>a[n]){
				write(b);
				putchar(' ');
				continue;
			}
			r=ef(1,n,y),l=r-1,t-=a[r]-y;
			while(1){
				if(rfun()){
					write(b);
					putchar(' ');
					break;
				}
				if(lfun()){
					write(b);
					putchar(' ');
					break;
				}
				if(b<x[r]&&b<x[l]){
					write(b);
					putchar(' ');
					break;
				}
				t-=a[r]-a[l];
			}
		}
		puts("");
	}
	return 0;
} 
