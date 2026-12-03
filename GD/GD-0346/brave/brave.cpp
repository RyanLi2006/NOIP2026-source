#include<bits/stdc++.h>
#define N 500005
#define ll long long
#define mod 1000000007
#define wk(x) write(x),putchar(' ')
#define wh(x) write(x),putchar('\n')
using namespace std;
ll n,m,k,jk,ans,sum,num,cnt,tot;
ll head[N],dis[N],vis[N],wis[N],f[N];

void read(ll &x){
	x=0;ll ff=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')) ff=(ch=='-'?-1:ff),ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=ff;return;
}

void write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10) write(x/10);
	putchar('0'+(x%10));return;
}

void solve(){
	read(n),read(m);ans=1e18;
	for(ll i=1;i<=n;i++) read(dis[i]),ans=min(ans,dis[i]);
	for(ll i=1;i<=n;i++) read(vis[i]);
	while(m--){ll x,y,z,fx=1;
		read(x),read(y),read(z);cnt=0;
		ll l=lower_bound(1+vis,1+vis+n,y)-vis,r=upper_bound(1+vis,1+vis+n,y)-vis;
		l--;
//		wk(l),wh(r);
		while(z&&(r<=n||fx==0)&&(l>=1||fx==1)&&cnt<2){
//			wk(l),wk(r),wk(z),wh(x);
			if(fx==1){
				if(abs(y-vis[r])>z) break;
				z-=abs(y-vis[r]);
				if(dis[r]>x) fx^=1,y=vis[r],cnt++;
				else x+=dis[r],y=vis[r],r++,cnt=0;
			}else{
				if(abs(y-vis[l])>z) break;
				z-=abs(y-vis[l]);
				if(dis[l]>x) fx^=1,y=vis[l],cnt++;
				else x+=dis[l],y=vis[l],l--,cnt=0;
			}
		}wk(x);
	}puts("");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(jk);read(jk);
	while(jk--) solve(); 
	return 0;//long long ll ll
}
