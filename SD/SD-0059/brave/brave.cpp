#include<bits/stdc++.h>
using namespace std;
#define int long long 
int opt,T;
const int N=500005;
int ssum[N];
int read() {
	char ch=getchar();
	while(ch!='-' && (!(ch>='0' && ch<='9'))) {
		ch=getchar();
	}
	int FLAG=0;
	if(ch=='-') {
		FLAG=1;
		ch=getchar();
	}
	int ans=0;
	while(ch>='0' && ch<='9') {
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	if(FLAG) ans=-ans;
	return ans;
}
int fa[N],sz[N];
int Find(int x){
	if(fa[x]==x) return x;
	return fa[x]=Find(fa[x]);
}

int n,Q;
int mx=0;
int A[N],X[N],vis[N];
vector<int> upd;
int solve() {
	int Brv=read(),st=read(),len=read();
	if(st>X[n]) {
		return Brv;
	}
	int pos=lower_bound(X+1,X+n+1,st)-X;
	len-=X[pos]-st;
	fa[0]=0;
	sz[0]=0;
	for(int i=1;i<=n;i++) {
		vis[i]=0;
		fa[i]=i;
		sz[i]=1;
	}
	int pd=1;
	int lst=0;
	while(1) {
		
//		vis[pos]++;
//		if(vis[pos]>=3) break;
		if(len<0) break;
		if(pos<=0 || pos>n) break;
		
		if(Brv>=A[pos]) {
			lst=0;
			Brv+=A[pos];
			if(pd==-1) {
				int pre=Find(pos-1);
//				fa[pos]=pre;
				if(pre==0) break;
				fa[pos]=pre;
				sz[pre]+=sz[pos];
				len-=abs(X[pos]-X[pre]);
				if(len<0) break;
				pos=pre;
			}
			else {
				int suf=pos+sz[pos];
				if(suf==n+1) break;
				int pre=Find(pos-1);
				fa[pos]=pre;
				if(pre!=0) {
					fa[pos]=pre;
					sz[pre]+=sz[pos];
				} 
				len-=abs(X[suf]-X[pos]);
				if(len<0) break;
				pos=suf;
			}
		}
		else {
			lst++;
			if(lst>=3) break;
			pd=-pd;
			if(pd==-1) {
				int pre=Find(pos-1);
				if(pre==0) break;
				len-=abs(X[pos]-X[pre]);
				if(len<0) break;
				pos=pre; 
			}
			else {
				int suf=pos+sz[pos];
				if(suf==n+1) break;
				len-=abs(X[suf]-X[pos]);
				if(len<0) break;
				pos=suf;
			}
		}
	}
	return Brv;
}
int dwz[N],geshu;
int doit() {
	int Brv=read(),st=read(),len=read();
	if(st>X[n]) {
		return Brv;
	}
	int pos=lower_bound(X+1,X+n+1,st)-X;
	len-=X[pos]-st;
	fa[0]=0;
	sz[0]=0;
	int pd=1;
	int lst=0;
	upd.clear();
	while(1) {
		if(len<0) break;
		if(pos<=0 || pos>n) break;
		upd.push_back(pos);
		if(Brv>=30) {
			if(pd==1) {
				if(X[pos] + len>X[n]) {
					Brv+=ssum[n]-ssum[pos-1];
					break;
				}
				else {
					int nwpos=lower_bound(X+1,X+n+1,X[pos]+len)-X;
					if(X[nwpos]>X[pos]+len) nwpos--;
					Brv+=ssum[nwpos]-ssum[pos-1];
					break;
				}
			}
			else {
				if(X[pos]-len<X[1]) {
					Brv+=ssum[pos];
					break;
				}
				else {
					int nwpos=lower_bound(X+1,X+n+1,X[pos]-len)-X;
					Brv+=ssum[pos]-ssum[nwpos-1];
					break;
				}
			}
		}
		
		
		if(Brv>=A[pos]) {
			lst=0;
			Brv+=A[pos];
			if(pd==-1) {
				int pre=Find(pos-1);
				if(pre==0) break;
				fa[pos]=pre;
				sz[pre]+=sz[pos];
				upd.push_back(pre);
				len-=abs(X[pos]-X[pre]);
				if(len<0) break;
				pos=pre;
			}
			else {
				int suf=pos+sz[pos];
				if(suf==n+1) break;
				int pre=Find(pos-1);
				fa[pos]=pre;
				if(pre!=0) {
					fa[pos]=pre;
					sz[pre]+=sz[pos];
				} 
				upd.push_back(pre);
				len-=abs(X[suf]-X[pos]);
				if(len<0) break;
				pos=suf;
				upd.push_back(suf);
			}
		}
		else {
			lst++;
			if(lst>=3) break;
			pd=-pd;
			if(pd==-1) {
				int pre=Find(pos-1);
				if(pre==0) break;
				len-=abs(X[pos]-X[pre]);
				if(len<0) break;
				pos=pre; 
			}
			else {
				int suf=pos+sz[pos];
				if(suf==n+1) break;
				len-=abs(X[suf]-X[pos]);
				if(len<0) break;
				pos=suf;
			}
		}
	}
	return Brv;
}
void abcd() {
	int Brv=read(),st=read(),len=read();
	if(geshu==0) {
		if(st+len>=X[n]) {
			int ans=ssum[n];
			Brv+=ans;
			
			printf("%lld ",Brv);
			return ;
		}
		else if(st+len<X[1]) {
			printf("%lld ",Brv);
			return ;
		}
		else {
			int pos=lower_bound(X+1,X+n+1,st+len)-X;
			if(X[pos]>st+len) {
				pos--;
			}
			Brv+=ssum[pos];
			printf("%lld ",Brv);
			return ;
		}
	}
	if(st+len<X[1]) {
		printf("%lld ",Brv);
		return ;
	}
//	if(Brv<=a[1]) {
//		
//	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave4.in","r",stdin);
//	freopen("B.out","w",stdout);
	opt=read(); T=read();
	while(T--) {
		mx=0;
		n=read(); Q=read();
		ssum[0]=0;
		for(int i=1;i<=n;i++) {
			A[i]=read();
			ssum[i]=ssum[i-1]+A[i];
			mx=max(mx,A[i]);
		}
		for(int i=1;i<=n;i++) {
			X[i]=read();
		}
//		if(opt==1 || opt==2 || (opt>=4 && opt<=6)) {
//			while(Q--) {
//				int ans=solve();
//				printf("%lld ",ans);
//			}
//		}
		if(opt<=9) {
			while(Q--) {
				int ans=solve();
				printf("%lld ",ans);
			}
		}
		if(opt>=10 && opt<=12){
//			fa[0]=0;
			for(int i=0;i<=n+1;i++) {
				fa[i]=i;
				sz[i]=1;
			}
//			fa[n+1]=n+1;
//			sz[n+1]=1;
			while(Q--) {
				int ans=doit();
				printf("%lld ",ans);
//				for(int i=1;i<=n;i++) {
//					fa[i]=i;
//					sz[i]=1;
//				}
				for(int i:upd) {
					if(!(i>=0 && i<=n)) continue;
					fa[i]=i;
					sz[i]=1;
				}
				upd.clear();
			}
		}
//		if(opt>=15 && opt<=17) {
//			geshu=0;
//			for(int i=1;i<=n;i++) {
//				if(2*a[i]>ssum[i]) {
//					dwz[++geshu]=i;
//				}
//			}
//			while(Q--) {
//				abcd();
//			}
//		}
		printf("\n");
	}
	return 0;
}

