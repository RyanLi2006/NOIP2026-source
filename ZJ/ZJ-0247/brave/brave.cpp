#include<bits/stdc++.h>
#define rep(a,b,c) for(int a=b;a<=c;a++)
//#define int long long
using namespace std;
typedef long long ll;
void dance(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
int C,T;
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
const int MAX=5e5+101;
int n,q;
ll a[MAX],x[MAX],s[MAX],need[MAX];
int b,y;
ll r,ans;
vector<ll>finalans;
void sub15to17(){
	b=read(),y=read(),r=read();
	ll mostdis=y+r;
	int pos=0;
	if(mostdis>=x[n])pos=n;
	else{
		pos=upper_bound(x+1,x+n+1,mostdis)-x-1;
	}
	if(pos==0){
		finalans.push_back(b);
		return ;
	}
	int L=1,R=pos,mid,bigh=0;
	while(L<=R){
		mid=(L+R)>>1;
		if(need[mid]<=b){
			bigh=mid;
			L=mid+1;
		}else{
			R=mid-1;
		}
	}
	finalans.push_back(s[bigh]+b);
}
void sub(){
	int pos=lower_bound(x+1,x+n+1,y)-x;
//	printf("pos=%lld\n",pos);
	if(pos==n+1){
		finalans.push_back(b);
		return ;
	}
	ans=b;
	ll df=y;
	int op=1,lnex=pos-1,rnex=pos,fail=0;
	while(1){
		if(fail==2)break;
		if(lnex<1&&op==-1)break;
		if(rnex>n&&op==1)break;
//		if(r==0)break;
//		printf("%d %d  pow\n",lnex,rnex);
		if(op==1){
			if(df+r<x[rnex])break;
			r-=x[rnex]-df;
			df=x[rnex];
			if(a[rnex]<=ans){
				ans+=a[rnex];
				rnex++;
				fail=0;
			}else{
				fail++;
				op=-1;
			}
		}else{
			if(df-r>x[lnex])break;
			r-=df-x[lnex];
			df=x[lnex];
			if(a[lnex]<=ans){
				ans+=a[lnex];
				lnex--;
				fail=0;
			}else{
				fail++;
				op=1;
			}
		}
	}
	finalans.push_back(ans);
}
void solve(){
	n=read(),q=read();
	rep(i,1,n){
		a[i]=read();
		s[i]=s[i-1]+a[i];
		need[i]=a[i]-s[i-1];
	}
	rep(i,1,n){
		need[i]=max(need[i-1],need[i]);
	}
	rep(i,1,n){
		x[i]=read();
	}
	while(q--){
		sub();
	}
	int len=finalans.size();
	for(int i=0;i<(int)finalans.size();i++){
		printf("%lld",finalans[i]);
		if(i==len-1)break;
		putchar(' ');
	}
	putchar('\n');
	finalans.clear();
	rep(i,1,n){
		a[i]=x[i]=0;
	}
}
signed main(){
	dance();
	C=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}
