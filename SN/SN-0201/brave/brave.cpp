//SN-0201 苗轩豪 西安市高新一中初级中学 
#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
inline long long read(){
	long long ans=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	return ans*f;
}
void write(long long x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
long long n,q,m,c,t,a[N],x[N],ne[N],pre[N],l,r,b,y,tim;
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)x[i]=read();
	if(c>=15&&c<=17){
		for(int i=1;i<=n;++i){
			pre[i]=pre[i-1]+a[i];
			ne[i]=max(a[i]-pre[i-1],ne[i-1]);
		}while(q--){
			b=read(),y=read(),tim=read();
			l=1,r=n+1;
			long long far=0;
			while(l<r){
				long long mid=l+(r-l>>1);
				if(ne[mid]<=b&&tim>=x[mid]-y){
					l=mid+1;
					far=mid;
				}else r=mid;
			}write(b+pre[far]),putchar(' ');
		}puts("");
		return; 
	}
		while(q--){
			b=read(),y=read(),tim=read();
			long long now=0,to=1,cnt=0;
			if(y>x[n]){
				write(b),putchar(' ');
				continue;
			}
			r=upper_bound(x+1,x+1+n,y)-x;
			l=r-1;
			while(now<=tim){
				if(to>0){
					now+=x[r]-y;
					y=x[r];
					if(now>tim)break;
					if(b<a[r]){
						to=-1;
						++cnt;
						if(l<=0)break;
					}else{
						cnt=0;
						b+=a[r++];
						if(r>n)break;
					}
				}else{
					now+=y-x[l];
					y=x[l];
					if(now>tim)break;
					if(b<a[l]){
						++cnt;
						to=1;
						if(r>n)break;
					}else{
						cnt=0;
						b+=a[l--];
						if(l<=0)break;
					}
				}if(cnt>1)break;
			}write(b),putchar(' ');
		}puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)solve();
	return 0;
}
