#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace IO{
	template<typename T>inline void read(T &x){short f=1;x=0;
	char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();x*=f;return;}
	template<typename T,typename... Args>inline void read(T &x,Args&... args){read(x),read(args...);return;}
	template<typename T>inline void out_(T x ){if(x>9) out_(x/10);putchar(x%10+'0');return;}
	template<typename T>inline void out(T x){if(x<0) putchar('-'),x=-x;out_(x);return;}
	template<typename T,typename... Args>inline void out(T x,Args... args){out(x),putchar(' '),out(args...);return;}
	inline void endl(){putchar('\n');return;}
}using namespace IO;
char st;
const int N=1e6+5;
int c,T,n,q,a[N],s[N],pos[N],f[N][20]; 
char ed;
int find_pos(int p){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(pos[mid]<=p) res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
int query(int l,int r){
	int k=__lg(r-l+1);
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cerr<<"Memory:"<<(&st-&ed-1)/1048576.0<<"MB"<<endl;
	read(c,T);
	while(T--){
		read(n,q);
		for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) read(pos[i]);
		for(int i=n;i>=1;i--){
			f[i][0]=a[i];
			for(int j=1;i+(1<<j)-1<=n;j++){
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			}
		}
		for(int i=1;i<=q;i++){
			int b,y,t;
			read(b,y,t);
			int l=find_pos(y),r=l+1,type=0,turn=0;
			/*
			type=0 右边 
			type=1 左边 
			*/
			while(true){
				if(type==0){
					if(r>n) break;
					if(pos[r]-y>t) break;
					int L=r,R=n,res=r-1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(query(r,mid)<=b&&pos[mid]-y<=t) res=mid,L=mid+1;
						else R=mid-1;
					}
					if(res!=r-1){
						t-=(pos[res]-y);
						y=pos[res];
						b+=s[res]-s[r-1];
						turn=0;
					}
					r=res+1;
					if(r>n) break;
					if(pos[r]-y>t) break;
					t-=(pos[r]-y);
					y=pos[r];
					if(b>=a[r]) b+=a[r],r++,turn=0;
					else type^=1,turn++;
				}
				else{
					if(l<1) break;
					if(y-pos[l]>t) break;
					int L=1,R=l,res=l+1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(query(mid,l)<=b&&y-pos[mid]<=t) res=mid,R=mid-1;
						else L=mid+1;
					}
					if(res!=l+1){
						t-=(y-pos[res]);
						y=pos[res];
						b+=s[l]-s[res-1];
						turn=0;
					}
					l=res-1;
					if(l<1) break;
					if(y-pos[l]>t) break;
					t-=(y-pos[l]);
					y=pos[l];
					if(b>=a[l]) b+=a[l],l--,turn=0;
					else type^=1,turn++;
				}
				if(turn==2) break;
			}
			out(b);
			if(i!=q) putchar(' ');
		}
		endl();
	}
	return 0;
}
/*
要快速找到第一个打不动的->弱化成第一个比自己攻击力大的，这样就能够翻倍 
注意到每次勇者战胜怪物之后自己的攻击力都会翻倍，所以有用的操作只有 log 次，然后就变成了特殊性质的做法 
*/
