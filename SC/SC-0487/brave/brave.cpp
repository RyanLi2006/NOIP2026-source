#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef double db;
const int N=5e5+5,mod=998244353;
const ll inf=1LL<<60;

inline int read(){
	int w=1,s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return w*s;
}

inline ll readll(){
	int w=1;
	ll s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		s=(s<<3LL)+(s<<1LL)+1LL*(ch-'0');
		ch=getchar();
	}
	return 1LL*w*s;
}

int c,T,n,q,a[N],x[N],y;
ll cur_val,tim,pre[N],st1[N][19],st2[N][19];

inline int Find(int v){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(x[mid]<v){
			l=mid;
		} else{
			r=mid;
		}
	}
	return l;
}

inline int findr(int s,ll v){
	for(int i=18;i>=0;i--){
		if(s+(1<<i)-1<n&&st1[s][i]<=v){
			s+=(1<<i);
		}
	}
	return s;
}

inline int findl(int s,ll v){
	for(int i=18;i>=0;i--){
		if(s-(1<<i)+1>1&&st2[s-(1<<i)+1][i]<=v){
			s-=(1<<i);
		}
	}
	return s;
}

inline int find1r(int pos,ll t){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(1LL*(x[mid]-pos)<=t){
			l=mid;
		} else{
			r=mid;
		}
	}
	return l;
}

inline int find1l(int pos,ll t){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(1LL*(pos-x[mid])<=t){
			r=mid;
		} else{
			l=mid;
		}
	}
	return r;
}

int tot=0;

inline void get_ans(int nl,int nr){
	tot=0;
	int cur_pos=y,op=0,fail_tim=0;
	while(true){
		++tot;
		if(op==0){
			int p=findr(nr-1,cur_val-pre[nr-1]);
			int g=find1r(cur_pos,tim);
			if(g<p){
				if(g>=nr){
					printf("%lld",cur_val+pre[g]-pre[nr-1]);
				} else{
					printf("%lld",cur_val);
				}
				return;
			}
			if(p==nr-1){
				fail_tim++;
			} else{
				fail_tim=0;
			}
			if(p==n){
				printf("%lld",cur_val+pre[n]-pre[nr-1]);
				return;
			}
			cur_val+=pre[p]-pre[nr-1];
			if(x[p+1]>cur_pos){
				tim-=1LL*(x[p+1]-cur_pos);
			} else{
				tim-=1LL*(cur_pos-x[p+1]);
			}
			cur_pos=x[p+1];
			nr=p+1;
		} else{
			int p=findl(nl+1,cur_val+pre[nl]);
			int g=find1l(cur_pos,tim);
			if(p<g){
				if(g<=nl){
					printf("%lld",cur_val+pre[nl]-pre[g-1]);
				} else{
					printf("%lld",cur_val);
				}
				return;
			}
			if(p==nl+1){
				fail_tim++;
			} else{
				fail_tim=0;
			}
			if(p==1){
				printf("%lld",cur_val+pre[nl]);
				return;
			}
			cur_val+=pre[nl]-pre[p-1];
			if(x[p-1]<cur_pos){
				tim-=1LL*(cur_pos-x[p-1]);
			} else{
				tim-=1LL*(x[p-1]-cur_pos);
			}
			cur_pos=x[p-1];
			nl=p-1;
		}
		if(fail_tim>1){
			printf("%lld",cur_val);
			return;
		}
		op^=1;
	}
	printf("%lld",cur_val);
	return;
}

inline void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+1LL*a[i];
	}
	for(int i=0;i<=n+1;i++){
		for(int j=0;j<=18;j++){
			st1[i][j]=st2[i][j]=-inf;
		}
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
		if(i<n){
			st1[i][0]=1LL*a[i+1]-pre[i];
		}
		if(i!=1){
			st2[i][0]=1LL*a[i-1]+pre[i-1];
		}
	}
	st1[0][0]=1LL*a[1],st2[n+1][0]=1LL*a[n]+pre[n];	
	for(int j=1;j<=18;j++){
		for(int i=0;i+(1<<j)<=n+1;i++){
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--){
		cur_val=readll(),y=read(),tim=readll();
		int pos=Find(y);
		tot=0;
		if(pos==n){
			printf("%lld",cur_val);
		} else{
			get_ans(pos,pos+1);			
		}
		if(q){
			printf(" ");
		}
	}
	puts("");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}