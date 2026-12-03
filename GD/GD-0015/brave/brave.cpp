#include<bits/stdc++.h>
using namespace std;bool Mbe;
typedef long long ll;
const int IN=5e7,OT=1.5e7;
char _i[IN],*_I=_i,_o[OT],*_O=_o;
inline ll rd(){
	for(;*_I<0x30;_I++);bool f=*(_I-1)==0x2d;ll x=0;
	for(;*_I>0x2f;_I++)x=(x<<1)+(x<<3)+(*_I^0x30);return f?-x:x;
}
inline void wr(ll x){
	char*_=_O;do*_O++=0x30|x%10;while(x/=10);
	reverse(_,_O);*_O++=0x20;
}
namespace MAOJUN{

typedef vector<int> vi;
#define eb emplace_back
const int N=5e5+5;
int n,q,a[N];
ll s[N],x[N];

vi pr[N],sf[N];
inline void slv(){
	n=rd();q=rd();
	for(int i=1;i<=n;i++)a[i]=rd(),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)x[i]=rd();
	for(int i=0;i<=n+1;i++)pr[i].clear(),sf[i].clear();
	for(int i=1;i<=n;i++)for(int j=i;j&&s[i-1]-s[j-1]<a[i];j--)sf[j].eb(i);
	for(int i=n;i;i--)for(int j=i;j<=n&&s[j]-s[i]<a[i];j++)pr[j].eb(i);
	for(ll b,y,R;q--;){
		b=rd();y=rd();R=rd();
		int p=lower_bound(x+1,x+n+1,y)-x-1;
		const vi&A=sf[p+1],&B=pr[p];
		int zA=A.size(),zB=B.size(),l=p+1,r=p;
		ll b0=b;
		for(int i=0,j=0,o=0;;)
			if(!o){
				if(i==zA||R<x[A[i]]-y){
					int nr=upper_bound(x+1,x+n+1,y+R)-x-1;
					if(nr>r){b+=s[nr]-s[r];r=nr;}
					break;
				}
				R-=x[A[i]]-y;y=x[A[i]];
				b+=s[A[i]-1]-s[r];r=A[i]-1;
				if(b>=a[A[i]]){b+=a[A[i]];r=A[i];i++;}
				else o=1;
			}else{
				if(j==zB||R<y-x[B[j]]){
					int nl=lower_bound(x+1,x+n+1,y-R)-x;
					if(nl<l){b+=s[l-1]-s[nl-1];l=nl;}break;
				}
				R-=y-x[B[j]];y=x[B[j]];
				b+=s[l-1]-s[B[j]];l=B[j]+1;
				if(b>=a[B[j]]){b+=a[B[j]];l=B[j];j++;}
				else{if(i==zA||b<a[A[i]])break;o=0;}
			}
		wr(b);
	}
	*_O++=0xa;
}
inline void main(){rd();for(int T=rd();T--;slv());}

}bool Med;int main(){
#ifdef IO
	freopen("B/brave10.in","r",stdin);
	freopen(".out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#endif
	fread(_i,1,IN,stdin);
	MAOJUN::main();
	fwrite(_o,1,_O-_o,stdout);
	return 0;
}