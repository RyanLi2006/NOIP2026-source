#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN=5e5+5;
const int MAXM=20;

int C,T,n,q,pw[MAXN];

ll sum1[MAXN],sum2[MAXN],mx1[MAXN][MAXM],mx2[MAXN][MAXM];

struct Data{
	ll a,x;
}enemy[MAXN];

inline ll read(){
	ll num=0,op=1;
	char c=getchar();
	while (c<'0'||c>'9'){
		if (c=='-') op=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		num=(num<<3)+(num<<1)+(c-'0');
		c=getchar();
	}
	return num*op;
}

inline bool cmp(Data ta,Data tb){
	return ta.x<tb.x;
}

inline ll queryMX1(int l,int r){
	int len=pw[r-l+1];
	return max(mx1[l][len],mx1[r-(1<<len)+1][len]);
} 

inline ll queryMX2(int l,int r){
	int len=pw[r-l+1];
	return max(mx2[l][len],mx2[r-(1<<len)+1][len]);
}

inline int Find_upper(ll y){
	int l=1,r=n,res=n+1;
	while (l<=r){
		int mid=(l+r)>>1;
		if (enemy[mid].x>y) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}

inline int Find_R(int p,int st,ll y,ll b,ll t){
	int l=st,r=n,res=-1;
	while (l<=r){
		int mid=(l+r)>>1;
		if (enemy[mid].x-y<=t&&b>=queryMX1(st,mid)+sum1[p]) l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}

inline int Find_L(int q,int ed,ll y,ll b,ll t){
	int l=1,r=ed,res=-1;
	while (l<=r){
		int mid=(l+r)>>1;
		if (y-enemy[mid].x<=t&&b>=queryMX2(mid,ed)+sum2[q]) r=mid-1,res=mid;
		else l=mid+1;
	}
	return res;
}

inline void prework(){
	n=read(),q=read();
	for (int i=1;i<=n;i++) enemy[i].a=read();
	for (int i=1;i<=n;i++) enemy[i].x=read();
	stable_sort(enemy+1,enemy+n+1,cmp);
	sum1[0]=0,sum2[n+1]=0;
	for (int i=1;i<=n;i++){
		sum1[i]=sum1[i-1]+enemy[i].a;
		mx1[i][0]=enemy[i].a-sum1[i-1];
	}
	for (int i=n;i>=1;i--){
		sum2[i]=sum2[i+1]+enemy[i].a;
		mx2[i][0]=enemy[i].a-sum2[i+1];
	}
	for (int i=1;(1<<i)<=n;i++) for (int j=1;j<=n-(1<<i)+1;j++){
		mx1[j][i]=max(mx1[j][i-1],mx1[j+(1<<(i-1))][i-1]);
		mx2[j][i]=max(mx2[j][i-1],mx2[j+(1<<(i-1))][i-1]);
	}
	pw[1]=0;
	for (int i=2,pos=2;i<=n;i++){
		pw[i]=pw[i-1];
		if (i==pos) pw[i]++,pos<<=1;
	}
	return;
}

inline ll query(ll b,ll y,ll t){
	int q=Find_upper(y);
	int p=q-1;//相邻两个
	if (q==n+1) return b;//一开始在最右边 
	if (q==1){//一开始就在最左边 
		int nxtr=Find_R(0,1,y,b,t);
		if (nxtr!=-1) b+=sum1[nxtr];
		return b;
	}
	int nowl=0,nowr=0,dir=0;//在中间位置 
	bool hasl=0,hasr=0;
	if (enemy[q].x-y<=t) t-=enemy[q].x-y,y=enemy[q].x;
	else return b;
	if (b>=enemy[q].a) dir=0,b+=enemy[q].a,nowl=q,nowr=q;
	else{
		if (y-enemy[p].x<=t) t-=y-enemy[p].x,y=enemy[p].x;
		else return b;
		if (b>=enemy[p].a) dir=1,b+=enemy[p].a,nowl=p,nowr=p;
		else return b;//两边都走不了 
	}
	if ((!dir&&nowr==n)||(dir==1&&nowl==1)) return b;//不能继续走 
	while (1){
		if (!dir){//向右 
			int nxtr=Find_R(nowr,nowr,y,b,t);
			if (hasr&&(nxtr==-1||nxtr<=nowr)) break;
			dir=1,hasr=1;
			if (nxtr==-1) t-=enemy[nowr+1].x-y,y=enemy[nowr+1].x;
			else b+=sum1[nxtr]-sum1[nowr],t-=enemy[nxtr+1].x-y,y=enemy[nxtr+1].x,nowr=nxtr;
			if (nowr==n) break;//走出数轴 
		}
		else{//向左 
			int nxtl=Find_L(nowl,nowl,y,b,t);
			if (hasl&&(nxtl==-1||nowl<=nxtl)) break;
			dir=0,hasl=1;
			if (nxtl==-1) t-=y-enemy[nowl-1].x,y=enemy[nowl-1].x;
			else b+=sum2[nxtl]-sum2[nowl],t-=y-enemy[nxtl-1].x,y=enemy[nxtl-1].x,nowl=nxtl;
			if (nowl==1) break;//走出数轴 
		}
		if (t<=0) break;
	}
	return b;
}

inline void solve(){
	for (int i=1;i<=q;i++){
		ll b,y,t;
		b=read(),y=read(),t=read();//攻击力，位置，时间
		printf("%lld",query(b,y,t)); 
		if (i!=q) printf(" ");
	}
	printf("\n");
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read(); 
	for (int i=1;i<=T;i++){
		prework();
		solve();
	}
	return 0;
}
