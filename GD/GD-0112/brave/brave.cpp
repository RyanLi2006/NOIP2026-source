#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+10,B=19;
using ll=long long;
int n,q,a[N],x[N],cax;
int stmx[B][N],tlg2[N];
ll atk,remt;
int rgmx(int l,int r){
	static int llg=0;
	llg=tlg2[r-l+1];
	return max(stmx[llg][l],stmx[llg][r-(1<<llg)+1]);
}
ll sma[N];
char tbuf[1<<20],*tptr=tbuf+(1<<20)-1;
using ull=unsigned long long;
ull wsz;
#define gc() (tptr==tbuf+(1<<20)-1?(tptr=tbuf,fread(tbuf,1,1<<20,stdin),*tptr):(tptr++,*tptr))
template<typename _Tp>
inline void read(_Tp& x){
	static char ch=0;
	static bool neg=false;
	neg=false;
	ch=0;
	while(ch=gc(),!isdigit(ch))neg|=(ch=='-');
	x=(ch^48);
	while(ch=gc(),isdigit(ch))x=(x<<3)+(x<<1)+(ch^48);
	x=neg?-x:x;
}
template<typename _Tp,typename ..._Args>
inline void read(_Tp& x,_Args &...args){
	read(x);
	read(args...);
}
template<typename _Tp>
void prt(_Tp x){
	if(x>9)prt(x/10);
	putchar((x%10)^48);
}
void run(){
	// cin>>n>>q;
	read(n,q);
	tlg2[0]=-1;
	for(int i=1;i<=n;i++)tlg2[i]=tlg2[i>>1]+1;
	for(int i=1;i<=n;i++)read(a[i]),stmx[0][i]=a[i],sma[i]=sma[i-1]+a[i];
	for(int i=1;i<=n;i++)read(x[i]);
	for(int i=1;i<=tlg2[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			stmx[i][j]=max(stmx[i-1][j],stmx[i-1][j+(1<<(i-1))]);
		}
	}
	for(int i=1,lb,rb,tl,tr,mid,flg,cdir;i<=q;i++){
		// cin>>atk>>cax>>remt;
		read(atk,cax,remt);
		if(cax>x[n]){
			// cout<<atk<<" \n"[i==q];
			prt(atk);
			putchar(" \n"[i==q]);
			continue;
		}
		lb=lower_bound(x+1,x+n+1,cax)-x-1,rb=lb+1,flg=1;
		cdir=1;
		while(flg){
			flg=0;
			// Phase 1: dash -> right
			do{
				tl=rb,tr=n+1;
				while(tl<tr){
					mid=(tl+tr+1)>>1;
					// cerr<<mid-1<<' '<<rgmx(rb,mid-1)<<' '<<atk<<' '<<x[mid-1]-cax<<' '<<remt<<'\n';
					if(rgmx(rb,mid-1)>atk or x[mid-1]-cax>remt)tr=mid-1;
					else tl=mid;
				}
				flg|=(tl>rb);
				remt-=x[tl]-cax;
				cax=x[tl];
				atk+=sma[tl-1]-sma[rb-1];
				rb=tl;
			}while(rb<=n and a[rb]<=atk and remt>=0);
			if(rb>n or remt<0)break;
			// cerr<<lb<<' '<<rb<<'\n';
			// Phase 2: dash -> left
			do{
				tl=0,tr=lb;
				while(tl<tr){
					mid=(tl+tr)>>1;
					// cerr<<mid+1<<' '<<rgmx(mid+1,lb)<<' '<<atk<<' '<<cax-x[mid+1]<<' '<<remt<<'\n';
					if(rgmx(mid+1,lb)>atk or cax-x[mid+1]>remt)tl=mid+1;
					else tr=mid;
				}
				flg|=(tl<lb);
				remt-=cax-x[tl];
				cax=x[tl];
				atk+=sma[lb]-sma[tl];
				lb=tl;
			}while(lb>=1 and a[lb]<=atk and remt>=0);
			if(lb<1 or remt<0)break;
			// cerr<<' '<<lb<<' '<<rb<<'\n';
		}
		prt(atk);
		putchar(" \n"[i==q]);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	// cin.tie(0);
	// cout.tie(0);
	// ios::sync_with_stdio(0);
	int c,T;
	// cin>>c>>T;
	read(c,T);
	while(T--)run();
}