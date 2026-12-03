//brave
#include<bits/stdc++.h>
#define int long long
using namespace std;
inline void read(int &x){
	char c;int f=1;
	while(!isdigit(c=getchar()))f=c=='-'?-1:1;x=c-'0';
	while(isdigit(c=getchar()))x=x*10+c-'0';
	x*=f;
}
void write(int x,bool f=1){if(x<0)write('-'),x=-x;if(x||f)write(x/10,0),putchar(x%10+'0');}
int n,q;
int b,p,t;
int a[500010],x[500010];
int s[500010];
int to[500010][22];//向前走一段的最小初始攻击力
int bk[500010][22];//向后走一段的最小初始攻击力
//折返次数是logA      
//总复杂度log^2 
int got(int k,int v){
	for(int i=19;i>=0;i--){
		if(k+(1<<i)-1>n||to[k][i]>v) continue;
		v+=s[k+(1<<i)-1]-s[k-1],k+=(1<<i);
	}
	return k;
}
int bkt(int k,int v){
	for(int i=19;i>=0;i--){
		if(k-(1<<i)+1<1||bk[k][i]>v) continue;
		v+=s[k]-s[k-(1<<i)],k-=(1<<i);
	}
	return k;
}
int l,r;
int cf=0;
void slv(int T){
	read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) read(x[i]);
	for(int i=n;i>=1;i--){
		to[i][0]=a[i];
		for(int j=1;i+(1<<j)-1<=n;j++){
			to[i][j]=max(to[i][j-1],to[i+(1<<(j-1))][j-1]-(s[i+(1<<(j-1))-1]-s[i-1]));
		}
	}
	for(int i=1;i<=n;i++){
		bk[i][0]=a[i];
		for(int j=1;i-(1<<j)+1>=1;j++){
			bk[i][j]=max(bk[i][j-1],bk[i-(1<<(j-1))][j-1]-(s[i]-s[i-(1<<(j-1))]));
		}
	}
	while(q--){
		read(b),read(p),read(t);
		int v=lower_bound(x+1,x+n+1,p)-x;
		l=v,r=v-1,cf=0;
		int nb,nxt,tnxt;
		while(1){
			nb=b+s[r]-s[l-1];
			nxt=got(r+1,nb);
			tnxt=upper_bound(x+1,x+n+1,p+t)-x-1;
			if(tnxt<nxt){r=max(r,tnxt);break;} 
			if(nxt==r+1) if(++cf>=2) break; 
			r=nxt-1,t-=(x[nxt]-p);p=x[nxt];
			if(nxt==n+1) break;
			
			nb=b+s[r]-s[l-1];
			nxt=bkt(l-1,nb);
			tnxt=lower_bound(x+1,x+n+1,p-t)-x;
			if(tnxt>nxt){l=min(l,tnxt);break;}
			if(nxt==l-1) if(++cf>=2) break;
			l=nxt+1,t-=(p-x[nxt]);p=x[nxt];
			if(nxt==0) break;
		}
		write(b+s[r]-s[l-1]),putchar(' ');//不用换行！！！
	}
	putchar('\n');//这里要换行！！！
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=0;
	read(T);read(T);
	for(int i=1;i<=T;i++) slv(i);
	return 0;
}
