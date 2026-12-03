//9:19 Thinked about B,but sleepy,48pts
//10:18 ok,60pts gained,write it down and then C
//10:58 ok,it is over.
//E(points):60pts
#include<bits/stdc++.h>
#define int long long
#define ps putchar(32)
#define el putchar(10)
using namespace std;
int read(){
	int f=1,x=0;char ch=getchar();
	while(!isdigit(ch)){if(ch==45)f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return f*x;
}
void write(int x){
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10),x%=10;
	putchar(x+48);
}
const int N=5e5+5;
int c,t,n,q,a[N],x[N],vis[N],tr[N],s[N],p[N],w[N];
int Abs(int x){return (x>0)?x:(-x);}
void clear(){for(int i=1;i<=n;i++)tr[i]=0;}
void add(int x,int v){while(x<=n)tr[x]+=v,x+=(x&-x);}
int get(int x){int a=0;while(x>0)a+=tr[x],x-=(x&-x);return a;}
int nep(int y,int f){
	if(f==1){
		int l=1,r=n,ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]>y)ans=mid,r=mid-1;
			else l=mid+1;
		}if(ans==0)return -1;
		int L=ans;l=ans,r=n;ans=-1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(get(mid)-get(L-1)!=0)ans=mid,r=mid-1;
			else l=mid+1;
		}return ans;
	}else{
		int l=1,r=n,ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]<y)ans=mid,l=mid+1;
			else r=mid-1; 
		}if(ans==0)return -1;
		int R=ans;l=1,r=ans;ans=-1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(get(R)-get(mid-1)!=0)ans=mid,l=mid+1;
			else r=mid-1;
		}return ans;
	}
}
int lst(int y,int f,int tim){
	if(f==1){
		int l=1,r=n,ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]-y<=tim)ans=mid,l=mid+1;
			else r=mid-1;
		}return ans;
	}else{
		int l=1,r=n,ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(y-x[mid]<=tim)ans=mid,r=mid-1;
			else l=mid+1;
		}return ans;
	}
}
void solve1(){
	n=read(),q=read();clear();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++)add(i,1);
	for(int OP=1;OP<=q;OP++){
		clear();
		for(int i=1;i<=n;i++)add(i,1);
		int b=read(),y=read(),r=read(),lo=0,f=1;
		while(r>0){
			int nxt=nep(y,f);
			if(nxt==-1)break;
			r-=Abs(x[nxt]-y);
			if(r<0)break;
			if(b>=a[nxt])y=x[nxt],b+=a[nxt],lo=0,add(nxt,-1);
			else f=-f,y=x[nxt],lo++;
			if(lo>=2)break;
		}write(b);
		if(OP!=q)ps;
	}el;
}
void solve2(){
	n=read(),q=read();clear();
	for(int i=1;i<=n;i++)a[i]=read();
	s[0]=0;for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	p[n+1]=0;for(int i=n;i>0;i--)p[i]=p[i+1]+a[i];
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++)add(i,1);
	vector<int>vec;
	for(int OP=1;OP<=q;OP++){
		int b=read(),y=read(),r=read(),lo=0,f=1;
		while(r>0){
			int nxt=nep(y,f);
			if(nxt==-1)break;
			r-=Abs(x[nxt]-y);
			if(r<0)break;
			if(b>=a[nxt]){
				y=x[nxt],b+=a[nxt],lo=0;
				add(nxt,-1),vec.push_back(nxt);
			}else f=-f,y=x[nxt],lo++;
			if(lo>=2)break;
			if(b>=30){
				if(f==1)b+=p[nxt+1]-p[lst(x[nxt],f,r)+1];
				else b+=s[nxt-1]-s[lst(x[nxt],f,r)-1];
				break;
			}
		}write(b);
		if(OP!=q)ps;
		for(int va:vec)add(va,1);
		vec.clear();
	}el;
}
void solve3(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		p[i]=a[i]-s[i-1];
		w[i]=max(w[i-1],p[i]);
	}
	for(int OP=1;OP<=q;OP++){
		int b=read(),y=read(),r=read();
		int L=1,R=n,ans=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(w[mid]<=b)ans=mid,L=mid+1;
			else R=mid-1;
		}int ans1=ans;
		L=1,R=n,ans=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[mid]-y<=r)ans=mid,L=mid+1;
			else R=mid-1;
		}int ans2=ans;
		write(b+s[min(ans2,ans1)]);
		if(OP!=q)ps;
	}el;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)
		if(c<=9)solve1();
		else if(c<=12)solve2();
		else solve3();
	return 0;
}
