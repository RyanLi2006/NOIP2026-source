#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define mp make_pair
#define fst first
#define scd second
using namespace std;
typedef long long ll;
typedef __int128 lll;
bool __(char ch){return ch>='0'&&ch<='9';}
template<typename T>inline void read(T &x){
	x=0;char ch=gc();bool sgn=0;
	while(!__(ch))sgn|=(ch=='-'),ch=gc();
	while(__(ch))x=(x<<1)+(x<<3)+(ch&15),ch=gc();
	if(sgn)x=-x;
}
template<typename T,typename ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
template<typename T>inline void print(T x){
	static char ch[70];short top=0;
	if(x<0)pc('-'),x=-x;
	do{ch[++top]=(x%10)+48,x/=10;}while(x);
	while(top)pc(ch[top--]);
}
template<typename T>inline void println(T x){
	print(x);
	pc('\n');
}
template<typename T>inline void printsp(T x){
	print(x);
	pc(' ');
}
const int N=5e5+5;
int n,q;
ll a[N],x[N],pre[N],st[N][22];
int query(int l,int r){
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
void solve(){
	read(n,q);
	for(int i=1;i<=n;i++)read(a[i]);
	pre[0]=0;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	pre[n+1]=pre[n];
	for(int i=1;i<=n;i++)read(x[i]);
	x[n+1]=x[n];x[0]=x[1];
	for(int i=1;i<=n;i++){
		st[i][0]=a[i];
	}
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--){
		int b;
		ll y;
		ll dis;read(y,b,dis);
		int t=upper_bound(x+1,x+n+1,b)-x;
		if(t==n+1){
			printsp(y);
			continue;
		}
		int nowl=t-1,nowr=t,now=b,cur=1,ckl=1,ckr=1;
		while(ckl||ckr){
			if(cur==1){
				if(nowr==n+1)break;
				int l=nowr,r=n,ans=nowr-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(query(nowr,mid)<=y)ans=mid,l=mid+1;
					else r=mid-1;
				}
				if(ans==nowr-1){
					dis-=x[ans+1]-now;
					if(dis<0)break;
					now=x[ans+1];
					ckr=0;cur^=1;
					continue;
				}
				if(x[ans+1]-now<=dis){
					dis-=x[ans+1]-now;
					y+=pre[ans]-pre[nowr-1];
					ckr=1;ckl=1;
					now=x[ans+1];
					nowr=ans+1;
				}
				else{
					int l=nowr,r=ans+1,ans1=nowr-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(x[mid]-now<=dis)ans1=mid,l=mid+1;
						else r=mid-1;
					}
				//	assert(ans1!=ans+1);
					y+=pre[ans1]-pre[nowr-1];
					break;
				}
				if(ans==n)break;
			}
			else{
				if(nowl==0){
					break;
				}
				int l=1,r=nowl,ans=nowl+1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(query(mid,nowl)<=y)ans=mid,r=mid-1;
					else l=mid+1;
				}
				if(ans==nowl+1){
					dis-=now-x[ans-1];
					now=x[ans-1];
					ckl=0;cur^=1;
					if(dis<0)break;
					continue;
				}
				if(now-x[ans-1]<=dis){
					dis-=now-x[ans-1];
					y+=pre[nowl]-pre[ans-1];
					ckl=1;ckr=1;
					now=x[ans-1];
					nowl=ans-1;
				}
				else{
					int l=ans-1,r=nowl,ans1=nowl+1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(now-x[mid]<=dis)ans1=mid,r=mid-1;
						else l=mid+1;
					}
				//	assert(ans1!=ans-1);
					y+=pre[nowl]-pre[ans1-1];
					break;
				}
				if(ans==1)break;
			}
		}
		printsp(y);
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	double ti=clock();
	int c,T;read(c,T);
	while(T--)solve();
//	cerr<<(clock()-ti)/CLOCKS_PER_SEC;
	return 0;
}

