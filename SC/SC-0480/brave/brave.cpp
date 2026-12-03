#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,T,n,q,a[N],x[N],s[N],st[21][N],st2[21][N],Lg[N];
int b,y,r;
int qmax(int L,int R){
	int k=Lg[R-L+1];
	return max(st[k][L],st[k][R-(1ll<<k)+1]);
}
int qmax2(int L,int R){
	int k=Lg[R-L+1];
	return max(st2[k][L],st2[k][R-(1ll<<k)+1]);
}
int read(){
	int f=1,x=0;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	for(int i=2;i<N;i++) Lg[i]=Lg[i>>1]+1;
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		a[0]=2e9,a[n+1]=2e9;
		s[0]=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
			st[0][i]=a[i]-s[i-1];
			st2[0][i]=a[i]+s[i];
		}
		for(int i=1;i<=Lg[n];i++){
			for(int j=1;j<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][min(n,j+(1ll<<(i-1)))]);
				st2[i][j]=max(st2[i-1][j],st2[i-1][min(n,j+(1ll<<(i-1)))]);
			}
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			b=read(),y=read(),r=read();
			int nowL=lower_bound(x+1,x+n+1,y)-x-1;
			int nowR=nowL+1;
			if(nowR==n+1){
				r=0;
			}
			bool flg=0;
			while(r>0){
				if(a[nowR]>b&&a[nowL]>b) break;
				if(flg==0){
					if(nowR>n){
						r=0;
						break;
					}
					if(x[nowR]-y>r) break;
					if(a[nowR]>b){
						r-=(x[nowR]-y);
						y=x[nowR];
						flg^=1;
					}
					else{
						int L=nowR,R=upper_bound(x+1,x+n+1,y+r)-x-1;
						while(L+1<R){
							int mid=(L+R)>>1;
							if(qmax(nowR,mid)<=b-s[nowR-1]) L=mid;
							else R=mid;
						}
						int res=0;
						if(qmax(nowR,R)<=b-s[nowR-1]) res=R;
						else res=L;
						b+=s[res]-s[nowR-1];
						if(res==n){
							r=0;
							break;
						}
						else{
							r-=(x[res+1]-y);
							y=x[res+1];
							nowR=res+1;
							flg^=1;
						}
					}
				}
				else{
					if(nowL==0){
						r=0;
						break;
					}
					if(y-x[nowL]>r) break;
					if(a[nowL]>b){
						r-=(y-x[nowL]);
						y=x[nowL];
						flg^=1;
					}
					else{
						int L=lower_bound(x+1,x+n+1,y-r)-x,R=nowL;
						while(L+1<R){
							int mid=(L+R)>>1;
							if(qmax2(mid,nowL)<=b+s[nowL]) R=mid;
							else L=mid;
						}
						int res=0;
						if(qmax2(L,nowL)<=b+s[nowL]) res=L;
						else res=R;
						b+=s[nowL]-s[res-1];
						if(res==1){
							r=0;
							break;
						}
						else{
							r-=(y-x[res-1]);
							y=x[res-1];
							nowL=res-1;
							flg^=1;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}