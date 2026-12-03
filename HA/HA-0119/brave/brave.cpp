#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int r=0,w=1;char c=getchar();
	while(!isdigit(c)) w=(c=='-')?(-1):(w),c=getchar();
	while(isdigit(c)) r=(r<<3)+(r<<1)+(c^48),c=getchar();
	return r*w;
}const int N=1e5+5;
int n,Q,a[N],x[N],vis[N];
void solve(){
	n=read(),Q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	while(Q--){
		for(int i=1;i<=n;i++) vis[i]=0;
		int b=read(),y=read(),r=read();bool cx=1,STOPL=0,STOPR=0;
		int nw,lp=0,rp=0;
		while(r){
			if(STOPL&&STOPR&&b<lp&&b<rp) break;
			if(y>=x[n]&&cx==1) break;
			if(y<=x[1]&&cx==0) break;
			if(cx==1){
				nw=upper_bound(x+1,x+n+1,y)-x;
				if(r>=x[nw]-y)r-=x[nw]-y;
				else break;
				y=x[nw];
				if(!vis[nw]){
					if(a[nw]<=b) b+=a[nw],STOPR=0,vis[nw]=1;
					else cx=0,STOPR=1,rp=a[nw];
				}
			}else{
				nw=lower_bound(x+1,x+n+1,y)-x-1;
				if(r>=y-x[nw])r-=y-x[nw];
				else break;
				y=x[nw];
				if(!vis[nw]){vis[nw]=1;
					if(a[nw]<=b)b+=a[nw],STOPL=0,vis[nw]=1;
					else cx=1,STOPL=1,lp=a[nw];
				}
			}
		}printf("%lld",b);
		if(Q)printf(" ");
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=read();T=read();
	while(T--){
		solve();
		if(T)printf("\n");
	}
	return 0;
}
//wei shen me shang chuan de shi hou zhong wen hui bian cheng luan ma ):
//²»Ά®°‘ίχ 
//wei shen me wo lian bao li dou da bu dui miao
//wo shi ge ben dan miao
//suan le hai shi chi ling shi ba miao 
//bing gan hao chi miao
