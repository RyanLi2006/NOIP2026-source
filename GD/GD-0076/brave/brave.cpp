#include<bits/stdc++.h>
using namespace std;
#define i128 __int128
#define ull unsigned long long
#define int long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define fi first
#define se second
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
const int mod=1;
template<typename T>inline int fplus(T x,T y){return x+y-(x+y>=mod?mod:0);}
template<typename T>inline void cplus(T&x,T y){x=fplus(x,y);}
template<typename T>inline int fminus(T x,T y){return x-y+(x-y<0?mod:0);}
template<typename T>inline void cminus(T&x,T y){x=fminus(x,y);}
template<typename T>inline void cmax(T&x,T y){x=(x>y?x:y);}
template<typename T>inline void cmin(T&x,T y){x=(x<y?x:y);}
inline int read(){
	char c=getchar();
	int x=0,b=1;
	while(c<'0'||c>'9')b=(c=='-'?-1:b),c=getchar();
	while(c>='0'&&c<='9')x=x*10+(c^'0'),c=getchar();
	return b*x;
}
int arr[20],len;
inline void write(int x){
	while(x)arr[++len]=x%10,x/=10;
	while(len)putchar(arr[len--]+48); 
}
int n,Q,a[500005],x[500005],sum[500005],stx[21][500005],sty[21][500005],b,y,r;
inline int qmx(int l,int r){
	int k=__lg(r-l+1);
	return max(stx[k][l],stx[k][r-(1<<k)+1]);
}
inline int qmy(int l,int r){
	int k=__lg(r-l+1);
	return max(sty[k][l],sty[k][r-(1<<k)+1]);
}
void solve(){
	n=read(),Q=read(),x[0]=-1e18,x[n+1]=1e18;
	fo(i,1,n)a[i]=read(),sum[i]=sum[i-1]+a[i];
	fo(i,1,n)sty[0][i]=a[i]-sum[i-1],stx[0][i]=a[i]+sum[i];
	fo(i,1,n)x[i]=read();
	fo(j,1,20)fo(i,1,n-(1<<j)+1)
		stx[j][i]=max(stx[j-1][i],stx[j-1][i+(1<<(j-1))]),
		sty[j][i]=max(sty[j-1][i],sty[j-1][i+(1<<(j-1))]);
	fo(_,1,Q){
		if(_^1)putchar(' ');
		b=read(),y=read(),r=read();
		if(x[n]<y){write(b);continue;}
		int tmp=lower_bound(x+1,x+1+n,y)-x;
		r-=x[tmp]-y,y=tmp;
		if(r<0){write(b);continue;}
		int p,q;
		bool dir=1;
		unordered_map<int,bool>mp; 
		if(b>=a[y])p=q=y;
		else{
			mp[y]=1;
			if(y==1){write(b);continue;}
			r-=x[y]-x[y-1],y--;
			if(r<0||b<a[y]){write(b);continue;}
			else p=q=y,dir=0;
		}
//		cout<<b<<' '<<y<<' '<<p<<' '<<q<<' '<<r<<' '<<dir<<'\n';
		while(r>0){
			if((q==n&&dir)||(p==1&&!dir))break;
			if(dir){
				int L=q+1,R=n,mid,ans=n+1;
				while(L<=R){
					mid=L+R>>1;
					if(qmy(q+1,mid)>b-sum[p-1])ans=mid,R=mid-1;
					else L=mid+1;
				}
//				cout<<ans<<' '<<r<<' '<<x[y]+r<<' '<<upper_bound(x,x+2+n,x[y]+r)-x-1<<'\n';
				if(x[ans]-x[y]<=r)q=ans-1,dir=0,r-=x[ans]-x[y],y=ans;
				else{cmax(q,upper_bound(x,x+2+n,x[y]+r)-x-1);break;}
				if(mp[ans])break;
				else mp[ans]=1;
			}
			else{
				int L=1,R=p-1,mid,ans=0;
				while(L<=R){
					mid=L+R>>1;
					if(qmx(mid,p-1)>b+sum[q])ans=mid,L=mid+1;
					else R=mid-1;
				}
				if(x[y]-x[ans]<=r)p=ans+1,dir=1,r-=x[y]-x[ans],y=ans;
				else{cmin(p,lower_bound(x,x+2+n,x[y]-r)-x);break;}
				if(mp[ans])break;
				else mp[ans]=1;
			}
		}
		write(b+sum[q]-sum[p-1]);
	}
	puts("");
}
signed main(){
	#ifndef QWERTIM
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	#endif
//	freopen("brave10.in","r",stdin),freopen("my.out","w",stdout);
//	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;
	T=read(),T=read();
	while(T--)solve();
	return 0;
}
