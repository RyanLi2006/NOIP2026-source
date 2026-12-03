#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const int INF=1e9;
typedef long long ll;
inline int read(){
	char ch=getchar();
	while(!isdigit(ch)&&ch!='-') ch=getchar();
	int x=0,f=(ch=='-'?ch=getchar(),-1:1);;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline ll readll(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	ll x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
void put(int x){
	if(x>9) put(x/10);
	putchar((x%10)^48);
}
void putll(ll x){
	if(x>9) putll(x/10);
	putchar((x%10)^48);
}
int c,T,n,q;
int a[N],x[N];
ll sum[N];
ll mx[N][20],mn[N][20];
int lg[N];
inline int find1(int y1,ll p){
	for(int i=lg[n-y1];i>=0;i--){
		if(y1+(1<<i)<=n&&mn[y1+1][i]>=p){
			y1+=(1<<i);
		}
	}
	return y1;
}
inline int find2(int y1,ll p){
	for(int i=lg[y1-1];i>=0;i--){
		if(y1-(1<<i)>=1&&mx[y1-(1<<i)][i]<=p) y1-=(1<<i);
	}
	return y1;
}
vector<ll> ans;
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) x[i]=read();
	//cout<<"x : ";for(int i=1;i<=n;i++) cout<<x[i]<<" ";cout<<endl;
	lg[0]=-1;for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++){
		mx[i][0]=sum[i]+a[i];
		mn[i][0]=sum[i-1]-a[i];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i<=n-(1<<j)+1;i++){
			mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
			mn[i][j]=min(mn[i][j-1],mn[i+(1<<j-1)][j-1]);
		}
	}
	ans.clear();
	while(q--){
		int b=read(),y=read();ll t=readll();
		int ts=lower_bound(x+1,x+n+1,y)-x-1;
		if((!ts||a[ts]>b)&&(ts==n||a[ts+1]>b)){ans.push_back(b);continue;}
		int r=ts,l=ts+1;
		/*int p=find1(r,s[l-1]-b);
		if()*/
		bool flag=0;
		int pre=y;
		while(1){
			int p=find1(r,sum[l-1]-b);
			if(p==r&&flag){
				break;
			}
			if(x[min(p+1,n)]-pre>t){
				r=max(r,(int)(upper_bound(x+1,x+n+1,pre+t)-x-1));
				break;
			}
			r=p,t-=(x[min(p+1,n)]-pre);pre=x[min(p+1,n)];
			if(r==n) break;
			
			int q=find2(l,sum[r]+b);
			if(q==l&&flag){
				break;
			}
			if(pre-x[max(q-1,1)]>t){
				l=min(l,(int)(lower_bound(x+1,x+n+1,pre-t)-x));
				break;
			}
			l=q,t-=(pre-x[max(q-1,1)]);pre=x[max(q-1,1)];
			if(l==1) break;
			
			flag=1;
			//cout<<l<<" , "<<r<<endl;
		}
		ans.push_back(b+sum[r]-sum[l-1]);
	}
	for(int i=0;i<ans.size()-1;i++) putll(ans[i]),putchar(32);
	putll(ans[ans.size()-1]),putchar(10);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--) solve();
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
