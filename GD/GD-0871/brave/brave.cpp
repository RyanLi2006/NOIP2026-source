#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read();
inline int read1();
inline void write(int x);
int c,t;
int n,q;
int const D=5e5+5;
int a[D],x[D];
int s[D];
int b,y;
int r;
void dfs(int tp,int l2,int r2,int dir){
	if(r<0){
		return;
	}
	if(dir==2){
		for(int i=tp;i<=n;i++){
			if(i!=tp){
				r-=(x[i]-x[i-1]);
				if(r<0)return;
			}
			if(b>=a[i]){
				b+=a[i];
				if(i==n)return;
			}
			else{
				if(l2!=0){
					if(b<a[l2])return;
					if(r<x[i]-x[l2]){
						return;
					}
					r-=(x[i]-x[l2]);
					dfs(l2,0,i,1);
				}
				else{
					if(r<x[i]-x[tp-1]){
						return;
					}
					r-=(x[i]-x[tp-1]);
					dfs(tp-1,0,i,1);
				}
				return;
			}
		}
	}
	else if(dir==1){
		for(int i=tp;i>=1;i--){
			if(i!=tp){
				r-=(x[i+1]-x[i]);
				if(r<0)return;
			}
			if(b>=a[i]){
				b+=a[i];
				if(i==1)return;
			}
			else{
				if(r2!=0){
					if(b<a[r2])return;
					if(r<x[r2]-x[i]){
						return;
					}
					r-=(x[r2]-x[i]);
					dfs(r2,i,0,2);
				}
				return;
			}
		}
	}
}
map<int,map<int,int>>gh;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=read(),q=read();
		s[0]=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=q;i++){
			b=read(),y=read();
			r=read();
			if(c>=18&&c<=19){
				if(gh[b][r]){
					write(gh[b][r]);putchar(' ');continue;
				}
			}
			if(y>x[n]){
				write(b);putchar(' ');continue;
			}
			int l1=1,r1=n;
			while(l1<=r1){
				int mid=(l1+r1)>>1;
				if(x[mid]>y)r1=mid-1;
				else l1=mid+1;
			}
			//cout<<l1<<endl;
			if(r<x[l1]-y){
				write(b);putchar(' ');continue;
			}
			r-=(x[l1]-y);
			dfs(l1,0,0,2);
			if(c>=18&&c<=19){
				gh[b][r]=b;
			}
			write(b);putchar(' ');continue;
		}
		putchar('\n');
	}
	return 0;
}
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
