#include<bits/stdc++.h>
#define putc putchar_unlocked
#define mp(x) lower_bound(b+1,b+n+1,x)-b
#define getc (u==v?v=(u=In)+fread(In,1,32768,stdin):0,*u++)
using namespace std;using ll=long long;enum{N=1000005};
ll a[N],b[N],c[N],ans[N];int n,m,q,Task,T[N];struct braver{int p,id;ll a,t;};
vector<braver>L[N],R[N];static void upd(int p,int v){for(;p;T[p]=v,p&=p-1);}
template<bool op>static int qry(int x){int v=T[0];for(;x<=m;v=op?max(v,T[x]):min(v,T[x]),x+=x&-x);return v;}
char In[32768],*u,*v;template<class T>static void read(T &x){
	char c=getc;bool f=1;x=0;for(;!isdigit(c);f^=c=='-',c=getc);
	for(;isdigit(c);x=(x<<1)+(x<<3)+(c^48),c=getc);x=f?x:-x;
}
static void print(ll &x){
	static int num[20];int top=0;
	for(;x;num[top++]=x%10,x/=10);
	for(;top--;putc(num[top]^48));putc(' ');
}
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	int Task;for(read(Task),read(Task);Task--;putc('\n')){
		read(n),read(q),m=0;for(int i=1;i<=n;R[i++].clear());
		for(int i=1;i<=n;c[++m]=a[i]-2*a[i-1],c[++m]=2*a[i]-a[i-1],i++)
			read(a[i]),a[i]+=a[i-1];sort(c+1,c+m+1),m=unique(c+1,c+m+1)-c-1;
		b[0]=-(b[n+1]=1e16);for(int i=1;i<=n;read(b[i++]));
		for(int i=1,k,y;i<=q;i++){
			ll r;read(k),read(y),read(r);
			int p=mp(y);if(p>n||b[p]-y>r) ans[i]=k;
			else R[p].push_back({p-1,i,k,r-(b[p]-y)});
		}
		for(int f;;){
			fill(T,T+m+1,n+1);
			for(int i=f=n;i;R[i--].clear()){
				upd(lower_bound(c+1,c+m+1,a[i]-2*a[i-1])-c,i);
				for(auto &[p,id,x,t]:R[i]){
					int j=qry<0>(upper_bound(c+1,c+m+1,x-a[i-1])-c);
					ll len=b[j]-b[i]+b[j]-b[p];if(len>t||j>n){
						if(t>=b[j]-b[i]) ans[id]=x+a[j-1]-a[i-1];
						else ans[id]=x+a[upper_bound(b+i,b+j,b[i]+t)-b-1]-a[i-1];
					}
					else{
						if((x+=a[j-1]-a[i-1])<a[p]-a[p-1]) ans[id]=x;
						else f=0,L[p].push_back({j,id,x,t-len});
					}
				}
			}if(f) break;
			fill(T,T+m+1,0);
			for(int i=f=1;i<=n;L[i++].clear()){
				upd(lower_bound(c+1,c+m+1,2*a[i]-a[i-1])-c,i);
				for(auto [p,id,x,t]:L[i]){
					int j=qry<1>(upper_bound(c+1,c+m+1,x+a[i])-c);
					ll len=b[i]-b[j]+b[p]-b[j];if(len>t||!j){
						if(t>=b[i]-b[j]) ans[id]=x+a[i]-a[j];
						else ans[id]=x+a[i]-a[lower_bound(b+j+1,b+i+1,b[i]-t)-b-1];
					}
					else{
						if((x+=a[i]-a[j])<a[p]-a[p-1]) ans[id]=x;
						else f=0,R[p].push_back({j,id,x,t-len});
					}
				}
			}if(f) break;
		}
		for(int i=1;i<=q;print(ans[i++])); 
	}
	return 0;
}