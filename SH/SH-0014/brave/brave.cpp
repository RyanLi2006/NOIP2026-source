/*
如果某一次两侧都扩展不了了那么直接结束
如果某个地方被弹回去了，等到弹回来的时候成功扩展，那么比弹之前攻击力至少增加一倍
因此至多弹 log(1e9)+O(1) 次 
*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;char c=gc;bool f=0;while(c<48||c>57) c=='-'&&(f=1),c=gc;while(c>47&&c<58) x=(x<<3)+(x<<1)+(c^48),c=gc;return f?-x:x;}
inline void ot(ll x){if(x<0) pc('-'),x=-x;if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
ll c,t,n,q,b,y,r,d,L,R,a[500009],x[500009],s[500009],S[500009],g[500009],u[21][500009],v[21][500009];
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	for(int i=2;i<=500005;++i) g[i]=g[i>>1]+1;
	while(t--){
		n=rd(),q=rd(),s[0]=0,x[0]=-0x3f3f3f3f3f3f3f3fll,x[n+1]=0x3f3f3f3f3f3f3f3fll;
		for(int i=1;i<=n;++i) a[i]=rd(),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;++i) x[i]=rd();
		for(int i=1;i<=n;++i) S[i]=s[n]-s[i-1];
		for(int i=1;i<=n;++i) u[0][i]=a[i]-s[i-1],v[0][i]=a[i]-S[i+1];
		for(int i=1,o=2,z=1;o<=n;++i,o<<=1,z<<=1) for(int l=1,r=o;r<=n;++l,++r) u[i][l]=max(u[i-1][l],u[i-1][l+z]);
		for(int i=1,o=2,z=1;o<=n;++i,o<<=1,z<<=1) for(int l=1,r=o;r<=n;++l,++r) v[i][l]=max(v[i-1][l],v[i-1][l+z]);
		while(q--){
			b=rd(),y=rd(),r=rd(),d=0,L=upper_bound(x+1,x+n+1,y)-x,R=L-1;
			if(y>x[n]){ot(b),pc(' ');continue;}
			bool flag=0;
			while(1){
				if(!d){
					r-=x[R+1]-y,y=x[R+1];
					if(r<0) break;
					if(a[R+1]>b){
						if(flag) break;
						else{d=!d,flag=1;continue;}
					}
					int U=R+1,V=n,mid,o;
					while(U<V){
						mid=(U+V+1)>>1,o=g[mid-R];
						if(max(u[o][R+1],u[o][mid-(1<<o)+1])<=b-s[R]) U=mid;
						else V=mid-1;
					}
					if(U==n||x[U+1]-y>r){
						int z=upper_bound(x+1,x+n+1,y+r)-x-1;
						b+=s[z]-s[R];
						break;
					}
					r-=x[U+1]-y,y=x[U+1],b+=s[U]-s[R],R=U;
				}
				else{
					r-=y-x[L-1],y=x[L-1];
					if(r<0) break;
					if(a[L-1]>b){
						if(flag) break;
						else{d=!d,flag=1;continue;}
					}
					int U=1,V=L-1,mid,o;
					while(U<V){
						mid=(U+V)>>1,o=g[L-mid];
						if(max(v[o][mid],v[o][L-(1<<o)])<=b-S[L]) V=mid;
						else U=mid+1;
					}
					if(U==1||y-x[U-1]>r){
						int z=lower_bound(x+1,x+n+1,y-r)-x;
						b+=s[L-1]-s[z-1];
						break;
					}
					r-=y-x[U-1],y=x[U-1],b+=s[L-1]-s[U-1],L=U;
				}
				d=!d,flag=1;
			}
			ot(b),pc(' ');
		}
		pc('\n');
	}
	return 0;
}
