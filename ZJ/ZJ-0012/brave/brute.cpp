#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fi first
#define se second
#define pb emplace_back
inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-')f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}

int n,q,a[500005],x[500005],y[500005];
ll b[500005],tim[500005];

int L[500005],R[500005];
ll now[500005];
bool dir[500005],ok[500005];

int v[1000005],cnt;
int idx[1000005],idy[1000005];
int prv[1000005],nxt[1000005];
ll qz[1000005];

bool mk[1000005];

int findpos(int x){
	return lower_bound(v+1,v+cnt+1,x)-v;
}
int findpos2(int x){
	return upper_bound(v+1,v+cnt+1,x)-(v+1);
}
void procedure(){
	n=read(),q=read();
	cnt=0;
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read(),v[++cnt]=x[i];

	for(int i=1;i<=q;i++){
		b[i]=read(),y[i]=read(),tim[i]=read();
		v[++cnt]=y[i],ok[i]=0;
	}
	sort(v+1,v+cnt+1);
	cnt=unique(v+1,v+cnt+1)-(v+1);

	for(int i=1;i<=cnt;i++)idx[i]=idy[i]=0;

	for(int i=1;i<=n;i++){
		x[i]=findpos(x[i]);
		idx[x[i]]=i;
	}
	for(int i=1;i<=cnt;i++){
		qz[i]=qz[i-1];
		if(idx[i]) qz[i]+=a[idx[i]];
	}
	for(int i=1;i<=q;i++){
		int pos=findpos(y[i]);
		bool dir=1;

		for(int j=1;j<=n;j++)mk[j]=0;
		while(tim[i]){
			if(dir[i]){
				if(pos==cnt&&v[pos+1]-v[pos]<tim[i])break;
			}else{

			}
		}
		printf("%lld ",b[i]);
	}

	for(int i=1;i<=q;i++)
		printf("%lld ",b[i]);
	puts("");
}
int main(){
	assert(freopen("brave.in","r",stdin));
	assert(freopen("brave.out","w",stdout));
	ll c=read(),T=read();
	while(T--)procedure();
}