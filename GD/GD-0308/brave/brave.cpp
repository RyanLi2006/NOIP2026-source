#include<bits/stdc++.h>
#define int long long 
using namespace std;
//bool ST;
const int N=(6e5)+5;
int id,T,n,q,a[N],x[N],ans,y,dis,st[N][21],Log[N],qz[N];
inline int read(){
	char op=getchar();
	int num=0,f=1;
	while(!(op>='0'&&op<='9')){
		if(op=='-') f*=-1;
		op=getchar();
	}
	while(op>='0'&&op<='9') num*=10,num+=(op-'0'),op=getchar();
	return num*f;
}
void write(int x){
	if(x>9) write(x/10);
	putchar('0'+(x%10));
}
inline int Max(int l,int r){
	int w=Log[r-l+1];
	return max(st[l][w],st[r-(1<<w)+1][w]);
}
void solve(){
	n=read(),q=read(),Log[1]=0;
	for(int i=2;i<=n;i++) Log[i]=(Log[i>>1]+1); 
	for(int i=1;i<=n;i++) a[i]=read(),st[i][0]=a[i],qz[i]=(qz[i-1]+a[i]);
	for(int w=1;w<=19;w++)
		for(int i=1;i+(1<<w)-1<=n;i++)
			st[i][w]=max(st[i][w-1],st[i+(1<<(w-1))][w-1]);
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--){
		ans=read(),y=read(),dis=read();
		if(y>x[n]){
			write(ans);
			if(q) putchar(' ');
			continue;
		}
		int l,r,w=lower_bound(x+1,x+n+1,y)-x,p,op;
		if(a[w]<=ans&&x[w]-y<=dis)
			dis-=(x[w]-y),l=w,r=w,p=x[w],ans+=a[w],op=1;
		else if(w>=2&&a[w-1]<=ans&&(x[w]-y+x[w]-x[w-1])<=dis)
			dis-=(x[w]-y+x[w]-x[w-1]),l=w-1,r=w-1,p=x[w-1],ans+=a[w-1],op=0;
		else{
			write(ans);
			if(q) putchar(' ');
			continue;
		}
		while(dis){
			if(op==0){
				if(l==1) break;
				int L=1,R=l-1,jl=l;
				while(L<=R){
					int mid=(L+R)>>1;
					if(Max(mid,l-1)<=ans&&p-x[mid]<=dis) jl=mid,R=mid-1;
					else L=mid+1; 
				}
				if(jl==l){
					if(p-x[l-1]<dis){
						dis-=(x[l]-x[l-1]),p=x[l-1];
						if((a[r+1]>ans)||(r==n)) break;
						op=1;
					} 
					else break;
				}
				else{
					ans+=qz[l-1]-qz[jl-1],dis-=(p-x[jl]);
					p=x[jl],l=jl,op=0;
				}
			}
			else{
				if(r==n) break;
				int L=r+1,R=n,jl=r;
				while(L<=R){
					int mid=(L+R)>>1;
					if(Max(r+1,mid)<=ans&&x[mid]-p<=dis) jl=mid,L=mid+1;
					else R=mid-1;
				}
				if(jl==r){
					if(x[r+1]-p<dis){
						dis-=(x[r+1]-p),p=x[r+1];
						if((a[l-1]>ans)||(l==1)) break;
						op=0;
					} 
					else break;
				}
				else{
					ans+=qz[jl]-qz[r],dis-=x[jl]-p;
					p=x[jl],r=jl,op=1;
				}
			}
		}
		write(ans);
		if(q) putchar(' ');
	}
	putchar('\n');
}
//bool ED;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=read(),T=read();
	while(T--) solve();
//	cerr<<"Static Memory: "<<(int)((int)((&ED)-(&ST))*1.0/1024/1024)<<" MB\n";
	return 0;
}
