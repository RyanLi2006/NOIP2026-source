#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<climits>
#include<string>
#include<vector>
#include<map> 
#define ll long long
using namespace std;
const int N=1e6+86;
ll t,c,n,r,q,xs,bs;
map <ll,ll>mp[N];
struct T{
	ll xid;
	ll num;
}; 
T a[N];
bool l[N];
ll br[N],bl[N],ix,jx;
void dfs(ll fg,ll nw,ll rn,bool f,ll lnxt,ll rnxt){
	if((rn<=0)||(fg<a[rnxt].num&&fg<a[lnxt].num)||(rn<abs(a[rnxt].xid-nw)&&f)||(rn<abs(a[lnxt].xid-nw)&&!f)||(lnxt<1&&!f)||(rnxt>n&&f)){
		printf("%lld",fg);
		return;
	}
	if(f){
		if(fg>=a[rnxt].num){
			dfs(fg+a[rnxt].num,a[rnxt].xid,rn-abs(a[rnxt].xid-nw),1,lnxt,rnxt+1);
		}else{
			dfs(fg,a[rnxt].xid,rn-abs(a[rnxt].xid-nw),0,lnxt,rnxt);
//			if(rn>=abs(a[rnxt].xid-nw)+(a[rnxt].xid-a[lnxt].xid))dfs(fg,a[lnxt].xid,rn-abs(a[rnxt].xid-nw)-(a[rnxt].xid-a[lnxt].xid),0,lnxt,rnxt);
//			else return;
		}
	}else{
		if(fg>=a[lnxt].num){
			dfs(fg+a[lnxt].num,a[lnxt].xid,rn-abs(a[lnxt].xid-nw),0,lnxt-1,rnxt);
		}else{
			dfs(fg,a[lnxt].xid,rn-abs(a[lnxt].xid-nw),1,lnxt,rnxt);
		}
	}
	return;
}
bool cmp (T zmjjkk,T cxy){
	return zmjjkk.xid<cxy.xid;
}
ll read(){
	ll x=0,lxf=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') lxf=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*lxf;
}
void fnc(ll fg,ll nw,ll nr,bool f,ll lnxt,ll rnxt){
	while(nr--){
		if(f)nw++;
		else nw--;
		if(nw==a[rnxt].xid&&f){
			if(fg>=a[rnxt].num){
				fg+=a[rnxt].num;
				rnxt++;
			}else{
				f=0;
			}
		}
		if(nw==a[lnxt].xid&&!f){
			if(fg>=a[lnxt].num){
				fg+=a[lnxt].num;
				lnxt--;
			}else{
				f=1;
			}
		}
	}
	printf("%lld",fg);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
//		scanf("%lld%lld",&n,&q);
		n=read();q=read();
		memset(a,0,sizeof(a));
		memset(l,0,sizeof(l));
		for(int i=1;i<=n;i++){
			a[i].num=read();
		}
		for(int i=1;i<=n;i++){
			a[i].xid=read();
		}
//		stable_sort(a+1,a+1+n,cmp);
		while(q--){
			bs=read();xs=read();r=read(); 
			ix=0,jx=1;
			if(xs<a[1].xid){
				ix=0,jx=1;
			}else if(xs>a[n].xid){
				ix=n;
				jx=n+1;
			}else{
				for(int i=1;i<n;i++){	
					if(xs>=a[i].xid&&xs<=a[i+1].xid){
						ix=i;
						jx=i+1;
					}
				}
			}
			if(r<=1e3)fnc(bs,xs,r,1,ix,jx);
			else dfs(bs,xs,r,1,ix,jx);
			if(q!=0) printf(" ");
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

