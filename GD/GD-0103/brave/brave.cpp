#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int c,t,a[N],pos[N],n,q;
int f[20][N],g[20][N];
ll s[N];
void solve(){
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		f[0][i]=g[0][i]=a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		scanf("%d",&pos[i]);
	}
	for(int i=1;i<=19;i++){
		for(int j=1;j<=n;j++){
			f[i][j]=max(f[i-1][j],f[i-1][min(n,j+(1<<(i-1)))]);
			g[i][j]=max(g[i-1][j],g[i-1][max(1,j-(1<<(i-1)))]);
		}
	}
	pos[0]=pos[1];
	pos[n+1]=pos[n];
	while(q--){
		int y;
		ll k,x;
		scanf("%lld %d %lld",&x,&y,&k);
		int r=lower_bound(pos+1,pos+n+1,y)-pos,l=r-1,now;
		if(r>n){
			printf("%lld ",x);
			continue;
		}
		while(1){
			if(a[r]>x&&a[l]>x)break;
			if(y+k<pos[r])break;
			int fl=1;
			while(a[r]<=x||fl){
				fl=0;
				now=r;
				for(int i=19;i>=0;i--){
					if(now+(1<<i)>n+1)continue;
					if(f[i][now]<=x)now=now+(1<<i);
				}
				if(pos[now]>y+k){
					now=upper_bound(pos+1,pos+n+1,y+k)-pos-1;
					x+=s[now]-s[r-1];
					k=-1;
					break;
				}
				if(now>n){
					x+=s[n]-s[r-1],k=-1;
					break;
				}
				x+=s[now-1]-s[r-1];
				k-=(pos[now]-y);
				y=pos[now];
				r=now;
			}
			if(k<0)break;
			if(y-k>pos[l])break;
			if(l==0){
				break;
			}
			fl=1;
			while(a[l]<=x||fl){
				fl=0;
				now=l;
				for(int i=19;i>=0;i--){
					if(now-(1<<i)<0)continue;
					if(g[i][now]<=x)now=now-(1<<i);
				}
				if(pos[now]<y-k){
					now=lower_bound(pos+1,pos+n+1,y-k)-pos;
					x+=s[l]-s[now-1];
					k=-1;
					break;
				}
				if(now==0){
					x+=s[l],k=-1;
					break;
				}	
				x+=(s[l]-s[now]);
				k-=(y-pos[now]);
				y=pos[now];
				l=now;
			}
			if(k<0)break;
		}
		printf("%lld ",x);
	} 
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/ 
