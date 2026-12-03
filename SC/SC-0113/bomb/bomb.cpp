#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+7,inf=(LONG_LONG_MAX>>2);

int c,t,n,q,cnt,ans;
int fa[maxn];
int head[maxn],to[maxn<<1],nxt[maxn<<1],a[maxn],b[maxn],val[maxn];
bool ins[maxn],ifis[maxn],iif[maxn];
int stk[maxn],f[maxn][2];

void clr(){
	for(int i=0;i<=n;i++) fa[i]=head[i]=a[i]=b[i]=val[i]=ins[i]=ifis[i]=iif[i]=stk[i]=0;
	for(int i=0;i<+cnt;i++) to[i]=nxt[i]=0;
	cnt=0;
	ans=inf;
}

int in(){
	int t=0,k=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=(t<<3)+(t<<1)+(c^48);
		c=getchar();
	}
	return k*t;
}

void out(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out(x/10),putchar(x%10^48);
}

void add(int x,int y){
	to[++cnt]=y;
	nxt[cnt]=head[x];
	head[x]=cnt;
}

void dfs(int p,int ff){
	fa[p]=ff;
	for(int i=head[p];i;i=nxt[i]){
		if(to[i]==fa[p]) continue;
		dfs(to[i],p);
	}
}

int calc(int p){
//	cout<<p<<endl;
	int ret=0;
	if(!ifis[p]){
		int k=0,num=0;
		int maxval=0,smaxval=0;
		for(int i=head[p];i;i=nxt[i]){
			if(ifis[to[i]]==0&&iif[to[i]]==0) k++;
			if(iif[to[i]]){
				num++;
				if(val[to[i]]>=maxval) smaxval=maxval,maxval=val[to[i]];
				else smaxval=max(smaxval,val[to[i]]);
			}
		}
		if(k<=1){
			val[p]=min(a[p]+maxval+smaxval,b[p]);
			ret+=val[p];
			iif[p]=1;
		}
	}
	for(int i=head[p];i;i=nxt[i]){
		if(to[i]==fa[p]) continue;
		ret+=calc(to[i]);
	}
	return ret;
}

int getans(int w,int r){
	for(int i=1;i<=n;i++) val[i]=ifis[i]=iif[i]=0;
	int lst=0;
	int rr=r,ww=w;
	for(int i=1;i<=r;i++){
		if(!lst) ifis[stk[i]]=1;
		else{
			if(lst==fa[stk[i]]||stk[i]==fa[lst]) ifis[stk[i]]=1;
			else{
				if(ifis[fa[stk[i]]]) ww--,ifis[stk[i]]=1;
				else{
					for(int j=head[stk[i]];j;j=nxt[j]){
						if(ifis[to[j]]) ww--,ifis[stk[i]]=1;
					}
				}
			}
		}
	}
//	cout<<"???";
	int ret=0;
	if(ww<0) return 0;
	else{
		calc(1);
//		while(calc(1)){
//			ret+=calc(1);
//		}
//		return ret;
	}
}

void brt(int p,int a,int b){
	if(p>a){
		ans=min(ans,getans(a,b));
		return;
	}
	for(int i=1;i<=n;i++){
		if(!ins[i]){
			ins[i]=1;
			stk[p]=i;
			brt(p+1,a,b);
			stk[p]=0;
			ins[i]=0;
		}
	}
}

int getval(int p){
	f[p][1]=a[p];
	for(int i=head[p];i;i=nxt[i]){
		if(to[i]==fa[p]) continue;
		getval(to[i]);
		f[p][1]+=min(f[to[i]][0],f[to[i]][1]);
		f[p][0]=f[to[i]][1];
	}
	return min(f[p][1],f[p][0]);
}

void solve(int w,int r){
	if(w+r>n){
		out(0),putchar(' ');
		return;
	}
	ans=inf;
	brt(1,w,r);
	ans=min(ans,getval(1));
	out(ans),putchar(' ');
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=in(),t=in();
	while(t--){
		n=in(),q=in();
		for(int i=1;i<=n;i++) a[i]=in(),b[i]=in();
		for(int i=1,u,v;i<n;i++){
			u=in(),v=in();
			add(u,v);
			add(v,u);
		}
		dfs(1,0);
//		cout<<"???";
		if(c<=2){
			for(int i=1,w,r;i<=q;i++){
				w=in(),r=in();
				solve(w,r);
			}
		}
		else{
			for(int i=1,w,r;i<=q;i++){
				w=in(),r=in();
				if(w+r>n) out(0),putchar(' ');
				else out(getval(1)),putchar(' ');
			}
		}
		clr();
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/