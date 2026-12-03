#include<bits/stdc++.h>
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
#define FR(i,a,b) for(int i=(a);i>=(b);i--)
#define ll long long
using namespace std;
const int MAXN = 5e5 + 10;
const ll inf = 1e18;

int n,q;
ll a[MAXN],s[MAXN],x[MAXN];
ll mxl[20][MAXN],mxr[20][MAXN]; 
ll dl[20][MAXN],dr[20][MAXN];

void Solve(){
	scanf("%d%d",&n,&q);
	//a[n+1] bianjie?
	a[0]=a[n+1]=0,x[0]=-inf,x[n+1]=inf;
	FL(i,1,n) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	FL(i,1,n) scanf("%lld",&x[i]);
	FL(i,1,n) dr[0][i]=x[i+1]-x[i],dl[0][i]=x[i]-x[i-1];
	// puts("");
	// FL(i,1,n) printf("%lld ",s[i]);
	// puts("");
	FL(i,1,n) mxr[0][i]=a[i+1]-s[i],mxl[0][i]=a[i-1]+s[i-1];
	// FL(i,1,n) printf("(%lld %lld) %lld %lld\n",a[i+1],s[i],a[i+1]-s[i],mxr[0][i]);
	// FL(i,1,n) printf("(%lld %lld) %lld %lld\n",a[i-1],s[i-1],a[i-1]-s[i-1],mxl[0][i]);
	// puts("");
	FL(j,1,19){
		FL(i,1,n-(1<<j)){
			mxr[j][i]=max(mxr[j-1][i],mxr[j-1][i+(1<<j-1)]),dr[j][i]=dr[j-1][i]+dr[j-1][i+(1<<j-1)];
			// printf("mxr[%d][%d]=%lld\n",j,i,mxr[j][i]);
		}
		FL(i,(1<<j)+1,n)
			mxl[j][i]=max(mxl[j-1][i],mxl[j-1][i-(1<<j-1)]),dl[j][i]=dl[j-1][i]+dl[j-1][i-(1<<j-1)];
	}
	while(q--){
		ll nw,ps,tim;
		scanf("%lld%lld%lld",&nw,&ps,&tim);
		if(ps>=x[n]){
			printf("%lld ",nw);
			continue;
		}
		ll l,r,op;
		ll p=upper_bound(x+1,x+n+1,ps)-x;
		if(x[p]-ps<=tim&&nw>=a[p]) tim-=(x[p]-ps),nw+=a[p],l=r=p,op=1;
		else if(p>1&&(x[p]-ps)+(x[p]-x[p-1])<=tim&&nw>=a[p-1]) tim-=(x[p]-ps)+(x[p]-x[p-1]),nw+=a[p-1],l=r=p-1,op=-1;
		else{
			printf("%lld ",nw);
			continue;
		}
		bool prv=1;
		while(tim){
			bool fg=0;
			// printf("l=%lld,r=%lld,op=%lld,tim=%lld,nw=%lld\n",l,r,op,tim,nw);
			if(op==1){
				if(tim<(x[r]-x[l])) break;
				tim-=(x[r]-x[l]);
				FR(i,19,0)
					if(r+(1<<i)<=n&&dr[i][r]<=tim&&mxr[i][r]<=nw-s[r]){
						// printf("stp=%lld,dr=%lld,mxr=%lld,val=%lld\n",(1ll<<i),dr[i][r],mxr[i][r],nw-s[r]);
						fg=1,nw+=s[r+(1<<i)]-s[r],tim-=dr[i][r],r+=(1<<i);
						// printf("nw=%lld,tim=%lld,l=%lld,r=%lld\n",nw,tim,l,r);
					}
				if(r==n) break;
				if(tim<((x[r+1]-x[r])<<1)) break;
				tim-=((x[r+1]-x[r])<<1);
			}
			else{
				if(tim<(x[r]-x[l])) break;
				tim-=(x[r]-x[l]);
				FR(i,19,0)
					if(l-(1<<i)>=1&&dl[i][l]<=tim&&mxl[i][l]<=nw+s[l-1]){
						// printf("stp=%lld,dl=%lld,mxl=%lld,val=%lld\n",(1ll<<i),dl[i][l],mxl[i][l],nw+s[l-1]);
						fg=1,nw+=s[l-1]-s[l-(1<<i)-1],tim-=dl[i][l],l-=(1<<i);
						// printf("nw=%lld,tim=%lld,l=%lld,r=%lld\n",nw,tim,l,r);
					}
				if(l==1) break;
				if(tim<((x[l]-x[l-1])<<1)) break;
				tim-=((x[l]-x[l-1])<<1);
			}
			if((!prv&&!fg)||(op==1&&r==n)||(op==-1&&l==1)) break;
			op=-op,prv=fg;
		}
		printf("%lld ",nw);
	}
	puts("");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int ID,Num;
	scanf("%d%d",&ID,&Num);
	while(Num--) Solve();
}
