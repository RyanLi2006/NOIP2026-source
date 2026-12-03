#include<bits/stdc++.h>
#define il inline
#define ll long long
#define gc getchar
#define pc putchar
using namespace std;
const int N=500000;
int c,t,n,q,f,cn,a[N+5];
int b,y;ll T,ans;
ll res;char ch;
il ll rd(){
	res=0,f=0,ch=gc();
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=gc();
	if(ch=='-') f=1,ch=gc();
	while(ch>='0'&&ch<='9'){
		res=(res<<3)+(res<<1)+(ch&15);
		ch=gc();
	}
	return f?-res:res;
}
void pt(ll x){
	if(!x) return;
	pt(x/10);
	pc(x%10+'0');
}
int x[N+5],pre[N+5],suf[N+5];
int stk[N+5],idx,l,r,mid,L,R;
ll sum[N+5],cur;bool dir;
ll gsum(int l,int r){
	return sum[r]-sum[l-1];
}
void pt_(int id,ll v){
	pt(v);
	if(id==q) pc('\n');
	else pc(' ');
}
void solve(){
	n=rd(),q=rd();
	for(int i=1;i<=n;i++) a[i]=rd();
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) x[i]=rd();
	idx=0,stk[1]=0;
	for(int i=1;i<=n;i++){
		if(a[stk[1]]<=a[i]*2) pre[i]=0;
		else{
			l=1,r=idx;
			while(l<=r){
				mid=(l+r)>>1;
				if(a[stk[mid]]>a[i]*2) pre[i]=stk[mid],l=mid+1;
				else r=mid-1;
			}
		}
		while(idx&&a[i]>=a[stk[idx]]) --idx;
		stk[++idx]=i;
	}
	idx=0,stk[1]=0;
	for(int i=n;i;i--){
		if(a[stk[1]]<=a[i]*2) suf[i]=n+1;
		else{
			l=1,r=idx;
			while(l<=r){
				mid=(l+r)>>1;
				if(a[stk[mid]]>a[i]*2) suf[i]=stk[mid],l=mid+1;
				else r=mid-1;
			}
		}
		while(idx&&a[i]>=a[stk[idx]]) --idx;
		stk[++idx]=i;
	}
	for(int i=1;i<=q;i++){
		b=rd(),y=rd(),T=rd();
		R=upper_bound(x+1,x+n+1,y)-x,L=R-1;
		if(R==n+1||x[R]-y>T){pt_(i,b);continue;}
		dir=1,ans=b,T-=(x[R]-y),cn=0;
		while(true){
			if(dir){
				while(ans>=a[R]){
					ans+=a[R],cn=0;
					if(suf[R]==n+1||x[suf[R]]-x[R]>T){ans+=gsum(R+1,upper_bound(x+1,x+n+1,x[R]+T)-x-1),T=0;break;}
					else ans+=gsum(R+1,suf[R]-1),T-=(x[suf[R]]-x[R]),R=suf[R];
				}
			}
			else{
				if(L==0) break;
				while(ans>=a[L]){
					ans+=a[L],cn=0;
					if(pre[L]==0||x[L]-x[pre[L]]>T){ans+=gsum(lower_bound(x+1,x+n+1,x[L]-T)-x,L-1),T=0;break;}
					else ans+=gsum(pre[L]+1,L-1),T-=(x[L]-x[pre[L]]),L=pre[L];
				}
			}
			++cn,dir^=1;
			if(cn>=2||x[R]-x[L]>T) break;
			T-=(x[R]-x[L]);
		}
		pt_(i,ans);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
