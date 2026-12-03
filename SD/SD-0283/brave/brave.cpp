#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48),c=getchar();return x*f;
}
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b[N],li,y,shichang,fx;
//	menkanlizheng[2005],menkanlifan[2005],menkanshi[2005],pls[2005],
//一个块300的长度 
//void calc(int zuo,int you,int x){
//	int l=
//}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;++i) b[i]=read();
		for(int i=1;i<=n;++i) x[i]=read();
//		for(int i=1,j=1,r;i<=n;i+=300,++j){
//			if(i+299<=n) r=i+299;
//			else r=n;
//			calc(i,r,j);
//			menkanshi[j]=x[r]-x[i];
//		}
		while(q--){
			for(int i=1;i<=n;++i) a[i]=b[i];
 			li=read(),y=read(),shichang=read(),fx=1;
			int jin=lower_bound(x+1,x+1+n,y)-x;
			while(shichang>=(x[jin]-y)){
				shichang-=(x[jin]-y);
				y=x[jin];
				if(a[jin]<=li){
					li+=a[jin],a[jin]=0;
					if(fx==1) ++jin;
					else --jin;
					if(jin>n||jin<1) break;
				}else{
					if(fx==1) fx=0,--jin;
					else fx=1,+jin;
					if(jin>n||jin<1) break;
				}
			}
			cout<<li<<' ';
		}
		cout<<'\n';
	}
	return 0;
}//肚子难受 
