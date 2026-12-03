#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) for(int i=1;i<=n;i++)
#define tf(n) for(int i=1;i<=n;i++)
#define nF(i) for(int i=1;i<=n;i++)
#define nf() for(int i=1;i<=n;i++)
#define fin(x) freopen(#x".in","r",stdin)
#define fout(x) freopen(#x".out","w",stdout)
#define file(x) (fin(x),fout(x))
inline ll read(){
	short f=1;ll x=0;char c=getchar();
	while(c<48||c>57){
		if(c==45)f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0)putchar(45),x=~x+1;
	if(x>9)write(x/10);
	putchar(x%10|48);
}
auto File=file(brave);
int c=read(),T=read(),n,q;
ll a[500005],x[500005];
ll s[500005];
ll limr[500005],liml[500005];
ll mxr[20][500005],mxl[20][500005];
signed main(){
	while(T--){
		n=read(),q=read();
		nf()a[i]=read();
		nf()x[i]=read();
		nf()s[i]=s[i-1]+a[i];
		nf()mxr[0][i]=limr[i]=a[i]-s[i-1];
		nf()mxl[0][i]=liml[i]=a[i]+s[i];
		for(int j=1;1<<j<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				mxr[j][i]=max(mxr[j-1][i],mxr[j-1][i+(1<<j-1)]);
				mxl[j][i]=max(mxl[j-1][i],mxl[j-1][i+(1<<j-1)]);
			}
		}
		while(q--){
			ll b=read(),p=read(),t=read();
			int r=lower_bound(x+1,x+n+1,p)-x,l=r-1;
			int prel=r;
			while(l!=prel){
				prel=l;
				int tr=r;
				for(int i=__lg(n-r+1);~i;i--){
					if(tr+(1<<i)-1<=n&&mxr[i][tr]<=b-s[l])tr+=1<<i;
				}
				if(tr>n||x[tr]-p>t){
					int Rr=upper_bound(x+1,x+n+1,p+t)-x;
					r=max(r,Rr);
					break;
				}
				else{
					r=tr;
					t-=x[tr]-p;
					p=x[tr];
				}
				int tl=l;
				for(int i=__lg(l);~i;i--){
					if(tl-(1<<i)+1>0&&mxl[i][tl-(1<<i)+1]<=b+s[r-1])tl-=1<<i;
				}
				if(tl<=0||p-x[tl]>t){
					int Rl=lower_bound(x+1,x+n+1,p-t)-x-1;
					l=min(l,Rl);
					break;
				}
				else{
					l=tl;
					t-=p-x[tl];
					p=x[tl];
				}
			}
			write(s[r-1]-s[l]+b);putchar(32);
		}
		putchar(10);
	}
}
