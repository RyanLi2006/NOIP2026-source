#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){if(c==45)f=-1;c=getchar();}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);c=getchar();
	}return x*f;
}
const int N=5e5+50;
int OP,n,Q,a[N],p[N],B,pos,tim,st,dir,now,def[N],kil;
int pre[N],tal[N];
inline int halw(int x){
	int l=0,r=n+1,mid;
	while(l+1!=r){
		mid=(l+r)>>1;
		if(p[mid]>x)r=mid;
		else l=mid;
	}
	return r;
}
inline void cl(){
	dir=1;now=0;
	while(1){
		//cout<<st<<endl;
		if(st==0||st==n+1)return;
		if(dir)now+=p[st]-pos;
		else now+=pos-p[st];
		//cout<<now<<endl;
		if(now>tim)return;
		if(B>=a[st]){
			B+=a[st];
			int L=pre[st],R=tal[st];
			tal[L]=tal[st];
			pre[R]=pre[st];
			if(st==1&&dir==0)return;
			if(st==n&&dir==1)return;
		}else{
			++def[st];
			if(def[st]>1)return;
	//能被同一个怪打败两次，一定是反向时又碰壁 
			dir^=1;
		}
		pos=p[st];
		if(dir==1)st=tal[st];
		else st=pre[st];
	}
	return;
}
inline void svA(){
	while(Q--){
		B=read();pos=read();tim=read();
		if(pos>p[n]){
			printf("%lld ",B);continue;
		}
		st=halw(pos);
		for(int i=1;i<=n;++i){
			def[i]=0;
			pre[i]=i-1;tal[i]=i+1;
		}
		cl();
		printf("%lld ",B);
	}
	puts("");
	return;
}
inline int halt(int x,int y){
	int l=x-1,r=y+1,mid;
	while(l+1!=r){
		mid=(l+r)>>1;
		if(p[mid]-pos<=tim)l=mid;
		else r=mid;
	}return l;
}
int S[N],Dow[N];
inline int hala(int x,int y){
	int l=x-1,r=y+1,mid;
	while(l+1!=r){
		mid=(l+r)>>1;
		if(Dow[mid]<=B)l=mid;
		else r=mid;
	}return l;
}

inline void svC(){
	for(int i=1;i<=n+1;++i){
		S[i]=S[i-1]+a[i-1];
	}
	for(int i=1;i<=n;++i){
		Dow[i]=a[i]-S[i];
	}
	for(int i=2;i<=n;++i){
		Dow[i]=max(Dow[i],Dow[i-1]);
	}
	while(Q--){
		B=read();pos=read();tim=read();
		int farr=halt(1,n);
		if(farr==0){
			printf("%lld ",B);continue;
		}
		int reachh=hala(1,farr);
		printf("%lld ",B+S[reachh+1]);
	}puts("");
	return;
}

inline int haltf(int x,int y){
	int l=x-1,r=y+1,mid;
	while(l+1!=r){
		mid=(l+r)>>1;
		if(pos-p[mid]<=tim)r=mid;
		else l=mid;
	}return r;
}
int cshd[N],detot,aga[N],csha[N],atot;
inline void clB(){
	dir=1;now=0;
	while(1){
		if(st==0||st==n+1)return;
		if(B>=30){
			tim-=now;
			if(dir==1){
				int farr=halt(st,n);
				B+=S[farr]-S[st-1];
			}else{
				int farr=haltf(1,st);
				B+=S[st]-S[farr-1];
			}
			return;
		}
		//cout<<st<<endl;
		
		if(dir)now+=p[st]-pos;
		else now+=pos-p[st];
		//cout<<now<<endl;
		if(now>tim)return;
		if(B>=a[st]){
			B+=a[st];
			csha[++atot]=st;
			aga[st]=1;
			if(st==1&&dir==0)return;
			if(st==n&&dir==1)return;
		}else{
			cshd[++detot]=st;
			++def[st];
			if(def[st]>1)return;
	//能被同一个怪打败两次，一定是反向时又碰壁 
			dir^=1;
		}
		pos=p[st];
		if(dir==1){
			for(int i=st+1;i<=n;++i){
				if(aga[i])continue;
				st=i;break;
			}
		}
		else{
			for(int i=st-1;i>=1;--i){
				if(aga[i])continue;
				st=i;break;
			}
		}
	}
	return;
}
inline void svB(){
	for(int i=1;i<=n;++i){
		S[i]=S[i-1]+a[i];
	}
	while(Q--){
		B=read();pos=read();tim=read();
		if(pos>p[n]){
			printf("%lld ",B);continue;
		}
		st=halw(pos);
		for(int i=1;i<=atot;++i){
			aga[csha[i]]=0;
		}
		for(int i=1;i<=detot;++i){
			def[cshd[i]]=0;
		}
		atot=0;detot=0;
		clB();
		printf("%lld ",B);
	}
	puts("");
	return;
}
inline void solve(){
	n=read();Q=read();
	for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)p[i]=read();
	//yangli shi 0
	
	if(OP>=15&&OP<=17){
		svC();return;
	}
	if(OP>=10&&OP<=12){
		svB();return;
	}
	//if(OP>=1&&OP<=9||OP==0){
		svA();return;
//	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	OP=read();
	int ttt=read();
	while(ttt--)solve();
	return 0;
}
