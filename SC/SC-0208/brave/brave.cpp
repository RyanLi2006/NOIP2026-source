#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline int in(){
	char c=getchar();
	int s=1,k=0;
	while(c<'0'||c>'9'){
		if(c=='-') s=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return k*s;
}
inline ll In(){
	char c=getchar();
	int s=1; ll k=0;
	while(c<'0'||c>'9'){
		if(c=='-') s=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return 1ll*k*s;
}
void out(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) out(x/10);
	putchar(x%10^48);
}
const int MAXN=5e5+7;
ll st[MAXN][22];
ll query(int l,int r){
	int tmp=log2(r-l+1);
	return max(st[l][tmp],st[r-(1<<tmp)+1][tmp]);
}
ll w[MAXN],a[MAXN];
ll pre[MAXN];
int pos[MAXN];
int n,q;
void solve1(){
	for(int i=1;i<=n;i++) st[i][0]=w[i];
	for(int i=1;i<=19;i++){
		for(int j=1;j<=n;j++){
			st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
		}
	}
	while(q--){
		int b,y; ll lim; b=in(); y=in(); lim=In(); //scanf("%d%d%lld",&b,&y,&lim);
		int st=1;
		ll cur=(ll)b-pre[st-1];
		lim-=pos[st]-y;
		if(lim<0||a[st]>b){
			printf("%d ",b);
			continue;
		}
		int l=st,r=n,mid;
		while(l<r){
			mid=l+r>>1;
			if(query(st,mid)<=cur) l=mid+1;
			else r=mid;
		}
		while(l>st&&query(st,l)>cur) l--;
		while(l<n&&query(st,l+1)<=cur) l++;
		int right_pos=l;
		l=st,r=right_pos;
		while(l<r){
			mid=l+r>>1;
			if(pos[mid]-pos[st]<lim) l=mid+1;
			else r=mid;
		}
		while(l>st&&pos[l]-pos[st]>lim) l--;
		while(l<right_pos&&pos[l+1]-pos[st]<=lim) l++;
		out(b+pre[l]-pre[st-1]);
		putchar(' ');
//		printf("%lld ",b+pre[l]-pre[st-1]);
	}
	puts("");
}
void solve2(){
	while(q--){
		int b,y; ll lim; b=in(); y=in(); lim=In(); //scanf("%d%d%lld",&b,&y,&lim);
		int st=lower_bound(pos+1,pos+1+n,y)-pos;
		lim-=pos[st]-y;
		if(lim<0){
			printf("%d ",b);
			continue;
		}
		ll cur=b;
		int L,R;
		int delta;
		int cur_pos;
		if(a[st]<=b){
			cur=b+a[st];
			delta=1;
			cur_pos=st;
			L=R=st;
		}
		else{
			lim-=pos[st]-pos[st-1];
			if(lim<0||a[st-1]>b){
				printf("%d ",b);
				continue;
			}
			cur=b+a[st-1];
			delta=-1;
			cur_pos=st-1;
			L=R=st-1;
		}
		while(1){
			int nxt=cur_pos+delta;
			if(nxt<1||nxt>n) break;
			int tmp=abs(pos[nxt]-pos[cur_pos]);
			if(tmp>lim) break;
			lim-=tmp;
			if(a[nxt]>cur){
				if(!lim) break;
				if(delta==1){
					R=cur_pos;
					lim-=pos[nxt]-pos[L];
					if(lim<=0) break;
					cur_pos=L;
				}
				else{
					L=cur_pos;
					lim-=pos[R]-pos[nxt];
					if(lim<=0) break;
					cur_pos=R;
				}
				delta*=-1;
			}
			else{
				cur+=a[nxt];
				cur_pos=nxt;
				if(!lim) break;
			}	
		}
		out(cur); putchar(' ');
//		printf("%lld ",cur);
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
//		scanf("%d%d",&n,&q);
		n=in(),q=in();
		for(int i=1;i<=n;i++){
//			scanf("%lld",&a[i]);
			a[i]=In();
			w[i]=a[i]-pre[i-1];
			pre[i]=pre[i-1]+a[i];		
		}
		for(int i=1;i<=n;i++){
//			scanf("%d",&pos[i]);
			pos[i]=in();
		}
		if(c>=15&&c<=17) solve1();
//		if(c==3||)
		else solve2();
	}
	return 0;
}
