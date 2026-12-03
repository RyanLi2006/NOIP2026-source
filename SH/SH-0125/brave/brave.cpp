#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int ret=0,w=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return w*ret;
}
void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int N=500015; 
int C,t;
int n,q,a[N];
int st[N][22],lg[N];
int query(int l,int r){
	if(l>r)return -1e18;
	int k=r-l+1;
	k=lg[k];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int stf[N][22];
int queryf(int l,int r){
	if(l>r)return -1e18;
	int k=r-l+1;
	k=lg[k];
	return max(stf[l][k],stf[r-(1<<k)+1][k]);
}
int s[N],sf[N],x[N];
bool check_zheng(int id,int mid,int B,int ti){
	int tmp=query(id+1,mid);
	if(B-s[id]<tmp)return 0;
	if(ti<x[mid]-x[id])return 0;
	return 1;
}
bool check_fan(int id,int mid,int B,int ti){
	int tmp=queryf(mid,id-1);
//	printf("%lld %lld hahaaha\n",mid,id-1);
	if(B-sf[id]<tmp)return 0;
	if(ti<x[id]-x[mid])return 0;
	return 1;
}
int Q[N],tt=0;
bool vis[N];
vector<int>vec;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),t=read();
	x[0]=-2e9;
	lg[1]=0;
	int TT=0;
	for(int i=2;i<N;i++)lg[i]=lg[i>>1]+1;
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),vis[i]=0;
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i],st[i][0]=a[i]-s[i-1];
		sf[n+1]=0;
		for(int i=n;i>=1;i--)sf[i]=sf[i+1]+a[i],stf[i][0]=a[i]-sf[i+1];
		for(int i=1;i<22;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
				stf[j][i]=max(stf[j][i-1],stf[j+(1<<(i-1))][i-1]);
			}
		}
		tt=0;
		while(q--){
			int B=read(),pos=read(),ti=read();
			if(pos>x[n]){
				Q[++tt]=B;
				continue;
			}
			int id=lower_bound(x+1,x+n+1,pos)-x-1;
			ti+=pos-x[id];
			int mnl=id,mnr=id+1;
			int T=0,ppid=id;
			while(1){
				T++;
				if(T>=150)break;
//				printf("%lld ",id);
				int l=mnl,r=n;int ret=r;//正：最左边的未操作 
				if(ti<x[mnl]-x[id])break;
				ti-=(x[mnl]-x[id]);
				while(l<=r){
					int mid=l+r>>1;
					if(!check_zheng(mnl,mid,B,ti))ret=mid,r=mid-1;
					else l=mid+1;
				}
//				printf("%lld ha\n",ret);
				if(check_zheng(mnl,ret,B,ti)){
					B+=s[ret]-s[mnl];
					break;
				}
//				puts("fsfafasdf");
				if(ret==mnl||ret==id)break;
//				puts("adsfdsfs");
				if(ti<0)break;
				B+=s[ret-1]-s[mnl],ti-=(x[ret]-x[mnl]);
				if(ti<=0)break;
//				printf("%lld infaffadsfadsf\n",ti);
//				puts("asdfdsfadsfds");
				vec.push_back(ret);
				vis[ret]=1;
				id=ret;mnl=ret-1;
				l=1,r=mnr;ret=l;//反：最右边的未操作
				if(ti<x[id]-x[mnr])break;
				ti-=(x[id]-x[mnr]);
				while(l<=r){
					int mid=l+r>>1;
					if(!check_fan(mnr,mid,B,ti))ret=mid,l=mid+1;
					else r=mid-1;
				}
//				printf("%lld %lld %lld %lld %lld hhagaagaa\n",ret,
//				B,mnr,id,ti);
				if(check_fan(mnr,ret,B,ti)){
					B+=sf[ret]-sf[mnr];
//					puts("afsa");
					break;
				}
				if(ret==mnr||ret==id)break;
				if(ti<0)break;
//					puts("affssfsa");
				B+=sf[ret+1]-sf[mnr],ti-=(x[mnr]-x[ret]);
				if(ti<=0)break;
				vec.push_back(ret);
				vis[ret]=1;
				id=ret;mnr=ret+1;
//				if(id==ppid)break;
//				printf("%lld hhaa\n",ret);
				ppid=id;
			}
			Q[++tt]=B;
			for(auto x:vec)vis[x]=0;
			vec.clear();
		}
//		for(int i=1;i<=n;i++)printf("%lld ",a[i]);
//		puts(" inasfd"); 
		for(int i=1;i<=tt;i++){
			write(Q[i]);
//			putchar(' ');
			if(i<tt)putchar(' ');
		}
//		write(++TT);
		putchar('\n');
	}
	return 0;
}
