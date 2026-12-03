#include<bits/stdc++.h>
#define rep(a,b,c) for(int a=b;a<=c;a++)
using namespace std;
typedef long long ll;
void dance(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
}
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
ll s[MAX],de[MAX],p[MAX],eg[MAX],a[MAX],x[MAX];
int cnt,sta[MAX];
struct node{
	int pos;
	ll val;
};
vector<node>suf[MAX],pre[MAX];
int b,y;
ll r,ans;
bitset<MAX>vis;
void eat(int l,int r){
	if(l>r)return ;
	printf("solve %d to %d\n",l,r);
	ans+=s[r]-s[l-1];
}
void sub(){
	b=read(),y=read(),r=read();
	int pos=lower_bound(x+1,x+n+2,y)-x;
	printf("pos=%d\n",pos);
	if(pos==n+1){
		printf("%d\n",b);
		return ;
	}
	ans=b;
	ll df=y,lk=pos-1,rk=pos;
	int op=1,itl=0,itr=0,lnex=pos-1,rnex=pos,fail=0;
	while(1){
		if(fail==2)break;
		if(lnex<=0&&op==-1)break;
		if(rnex>n&&op==1)break;
		printf("op=%d ans=%lld df=%lld r=%lld\n",op,ans,df,r);
		if(op==1){
			if(itr==(int)suf[rk].size()){
				int remaindis=df+r;
				int stoppos=upper_bound(x+1,x+n+2,remaindis)-x;
				eat(rnex,stoppos-1);
				break;
			}
			int num=suf[rk][itr].pos;
			printf("it=%d challenge %d\n",itr,num);
			if(x[num]-df>r){
				int remaindis=df+r;
				int stoppos=upper_bound(x+1,x+n+2,remaindis)-x;
				eat(rnex,stoppos-1);
				break;
			}else{
				r-=x[num]-df;
				eat(rnex,num-1);
				rnex=num;
				df=x[num];
				if(ans>=a[num]){
					printf("win %d\n",num);
					fail=0;
					ans+=a[num];
					rnex=num+1;
					itr++;
				}else{
					op=-1;
					fail++;
				}
			}
		}else if(op==-1){
			int num=pre[lk][itl].pos;
			printf("it=%d challenge %d\n",itl,num);
			if(df-x[num]>r){
				int remaindis=df-r;
				int stoppos=lower_bound(x+1,x+n+2,remaindis)-x;
				eat(stoppos,lnex);
				break;
			}else{
				r-=df-x[num];
				eat(num+1,lnex);
				lnex=num;
				df=x[num];
				if(ans>=a[num]){
					printf("win %d\n",num);
					fail=0;
					ans+=a[num];
					lnex=num-1;
					itl++;
				}else{
					fail++;
					op=1;
				}
			}
		}
	}
	printf("%lld\n",ans);
}
void solve(){
	n=read(),q=read();
	rep(i,1,n){
		a[i]=read();
		s[i]=s[i-1]+a[i];
		de[i]=a[i]-s[i-1];
		printf("%lld ",de[i]);
	}
	for(int i=n;i>=1;i--){
		p[i]=p[i+1]+a[i];
		eg[i]=a[i]-p[i+1];
	}
	puts("");
	rep(i,1,n){
		x[i]=read();
	}
	x[n+1]=1e15+11;
//	x[0]=-1e15-11;
	cnt=0;
//	sta[++cnt]=n+1;
	for(int i=n;i>=1;i--){
		while(cnt>0){
			int g=sta[cnt];
			if(de[g]<=de[i])cnt--;
			else break;
		}
		sta[++cnt]=i;
		printf("startat=%d\n",i);
		for(int j=cnt;j>=1;j--){
			printf("%d ",sta[j]);
			suf[i].push_back((node){sta[j],de[sta[j]]+s[i-1]});
		}
		puts("");
	}
	cnt=0;
//	sta[++cnt]=0;
	for(int i=1;i<=n;i++){
		while(cnt>0){
			int g=sta[cnt];
			if(eg[g]<=eg[i])cnt--;
			else break;
		}
		sta[++cnt]=i;
		printf("startat=%d\n",i);
		for(int j=cnt;j>=1;j--){
			printf("%d ",sta[j]);
			suf[i].push_back((node){sta[j],eg[sta[j]]+p[i+1]});
		}
		puts("");
	}
	while(q--){
		sub();
	}
}
int C,T;
int main(){
	C=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}
