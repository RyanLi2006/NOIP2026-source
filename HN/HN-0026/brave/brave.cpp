#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+10;
int n,m,s[MAXN],a[MAXN],b[MAXN];
int solve(int w,int x,int t){
	int c=lower_bound(b+1,b+1+n,x)-b;
	if(c==n+1) return w;
	if(b[c]-x>t) return w;
	int op=1,L=c,R=c-1,now=x;
	while(!(a[L-1]>w&&a[R+1]>w)){
		// cout<<op<<' '<<now<<' '<<t<<' '<<w<<' '<<L<<' '<<R<<'\n';
		// exit(0);
		if(op==1){
			int l=R+1,r=n,num=n+1;
			while(l<=r){
				int mid=l+r>>1;
				if(s[mid]-s[R]>w) num=mid,r=mid-1;
				else l=mid+1;
			}
			// cout<<now<<' '<<num<<' '<<' '<<b[num-1]<<' '<<R<<'\n';
			// exit(0);
			if(now<=b[num-1]){
				if(b[num-1]-now<=t){
					w+=s[num-1]-s[R];
					t-=b[num-1]-now;now=b[num-1];
					R=num-1;
				}else{
					int l=R+1,r=num-1,pos=R;
					while(l<=r){
						int mid=l+r>>1;
						if(b[mid]-now<=t) pos=mid,l=mid+1;
						else r=mid-1;
					}w+=s[pos]-s[R];
					break;
				}
			}
			// cout<<now<<' '<<num<<' '<<' '<<b[num-1]<<'\n';
			if(num==n+1) break;
			if(w<a[num]){
				if(b[num]-1-now>=t) break;
				t-=b[num]-now;now=b[num];
				op^=1;
			}
			else{
				if(b[num]-now<=t) w+=a[num],R=num;
				else break;
				t-=b[num]-now;now=b[num];
			}
		}else{
			int l=1,r=L-1,num=0;
			while(l<=r){
				int mid=l+r>>1;
				if(s[L-1]-s[mid-1]>w) num=mid,l=mid+1;
				else r=mid-1;
			}
			if(now>=b[num+1]){
				if(now-b[num+1]<=t){
					w+=s[L-1]-s[num];
					t-=now-b[num+1];now=b[num+1];
					L=num+1;
				}else{
					int l=num+1,r=L-1,pos=L;
					while(l<=r){
						int mid=l+r>>1;
						if(now-b[mid]<=t) pos=mid,r=mid-1;
						else l=mid+1;
					}w+=s[L-1]-s[pos-1];
					break;
				}
			}
			
			if(!num) break;
			if(w<a[num]){
				op^=1;
				if(now-b[num]-1>=t) break;
				t-=now-b[num];now=b[num];
			}else{
				if(now-b[num]<=t) w+=a[num],L=num;
				else break;
				t-=now-b[num];now=b[num];
			}
		}
	}return w;
}
int read(){
    int c=getchar(),x=0,f=1;
    while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
    while(isdigit(c)){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
    return x*f;
}
void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),m=read();
		b[n+1]=1e18,b[0]=-1e18;a[0]=2e18,a[n+1]=2e18;
		for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) b[i]=read();
		while(m--){
			int b=read(),y=read(),r=read();
			int w=solve(b,y,r);
			write(w);putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}