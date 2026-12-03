#include<bits/stdc++.h>
#define ll long long
#define m_p make_pair
#define pb push_back
#define fi first
#define se second
#define N 500010
#define pii pair<int,int>
using namespace std;
const ll inf=1e18;
ll read(){
	ll ans=0,f=1;
	char c=getchar();
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
int C,T,pos,pos1,n,q,tot,flag;
ll x[N],a[N],c[N],b,y,r,L,R,lstl,lstr;
void dfs(bool typ){
	if(typ){
		pos=lower_bound(x+1,x+n+1,y)-x;
		pos1=upper_bound(x+1,x+n+1,y+r)-x;
	//	printf("%lld %d %d~~~\n",y,pos,pos1);
		if(pos==pos1){
			printf("%lld ",b);
			flag=1;
			return;
		}
		for(int i=pos;i<=pos1;i++){
		//	printf("%d@@",i);
			if(i==pos&&y==x[i]&&b<c[i]){
				i++;
			}if(b>=c[i]&&r>=x[i]-y){
				b+=c[i];
				r-=(x[i]-y);
				c[i]=0;
				y=x[i];
				R=max(R,y);
			}else{
				if(r<x[i]-y){
					printf("%lld ",b);
					flag=1;
					return;
				}
				r-=(x[i]-y);
				y=x[i];
				//printf("%d@@",i);
				break;
			}
		}
	}else{
		pos=lower_bound(x+1,x+n+1,y)-x;
		pos1=lower_bound(x+1,x+n+1,y-r)-x-1;
	//	printf("%lld %d %d---\n",y,pos,pos1);
		if(pos==pos1){
			printf("%lld ",b);
			flag=1;
			return;
		}
		for(int i=pos;i>=pos1;i--){
			if(i==pos&&y==x[i]&&b<c[i]){
				i--;
			}
			if(b>=c[i]&&r>=y-x[i]){
				b+=c[i];
				c[i]=0;
				r-=(y-x[i]);
				y=x[i];
				L=min(L,y);
			}else{
				if(r<y-x[i]){
					printf("%lld ",b);
					flag=1;
					return;
				}
				r-=(y-x[i]);
				y=x[i];
				break;
			}
		}
	}
}
void solve(){
	b=read(),y=read(),r=read();
	L=y,R=y;
	lstl=inf,lstr=-inf;
	flag=0;
	int typ=1,ti=0;
	while(r>0){
		dfs(typ);
		if(flag){
			return;
		}if(r>0){
			typ^=1;
		}if(L==lstl&&R==lstr){
			ti++;
			if(ti>=2){
				printf("%lld ",b);
				return;
			}
		}else{
			ti=0;
		}
		lstl=L,lstr=R;
//		printf("%lld %lld----",L,R);
	}
	printf("%lld ",b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			c[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		x[0]=-inf;
		x[n+1]=inf;
		while(q--){
			solve();
			pos=lower_bound(x+1,x+n+1,L)-x-1;
			pos1=upper_bound(x+1,x+n+1,R)-x;
		//	printf("%lld %lld %d %d------------\n",L,R,pos,pos1);
			for(int i=pos;i<=pos1;i++){
				c[i]=a[i];
			}
		}
		printf("\n");
	}
	return 0;
}
/*
11:44 T2 bao li is done.I can do climb shi shan 
*/