#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,lgN=20;const long long inf=1e18;int n,q,lgL[N],lgR[N];
long long x[N],a[N],suma[N],maxL[lgN][N],maxR[lgN][N];
inline int jumpL(int pos,long long val) {
	if(val<a[pos])return pos+1;int nowpos=pos,i;val+=suma[pos];
	for(i=lgL[pos];i>=0&&val>=maxL[i][nowpos];i=lgL[nowpos])nowpos-=(1<<i);
	for(i;i>=0;i--)if(val>=maxL[i][nowpos])nowpos-=(1<<i);return nowpos;
}
inline int jumpR(int pos,long long val) {
	if(val<a[pos])return pos-1;int nowpos=pos,i;val-=suma[pos-1];
	for(i=lgR[pos];i>=0&&val>=maxR[i][nowpos];i=lgR[nowpos])nowpos+=(1<<i);
	for(i;i>=0;i--)if(val>=maxR[i][nowpos])nowpos+=(1<<i);return nowpos;
}
#define getchar getchar_unlocked
#define putchat putchar_unlocked
inline void read(int&x) {
	x=0;bool flag=false;char ch=getchar();
	for(;ch<'0';ch=getchar())flag|=(ch=='-');
	for(;ch>='0';ch=getchar())(x*=10)+=(ch^48);if(flag)x=-x;return;
}
inline void read(long long&x) {
	x=0ll;bool flag=false;char ch=getchar();
	for(;ch<'0';ch=getchar())flag|=(ch=='-');
	for(;ch>='0';ch=getchar())(x*=10)+=(ch^48);if(flag)x=-x;return;
}
char sta[50];int statp=0;
inline void write(long long ans) {
	do{sta[++statp]=((ans%10)|48);}while(ans/=10);
	for(;statp;putchar(sta[statp--]));putchar(' ');return;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lgL[1]=-1;
	for(int i=2;i<N;i++)
		for(int j=lgN-1;j>=0;j--)
			if((1<<j)<i){lgL[i]=j;break;}
	int T;read(T);read(T);int outcnt=0;
	for(;T--;) {
		read(n);read(q);
		for(int i=1;i<=n;i++)lgR[i]=lgL[n-i+1];
		x[0]=-inf;x[n+1]=inf;
		a[0]=a[n+1]=inf;suma[0]=inf;
		for(int i=1;i<=n;i++) {
			read(a[i]);suma[i]=suma[i-1]+a[i];
		}
		suma[n+1]=suma[n]+inf;
		for(int i=1;i<=n;i++)
			read(x[i]);
		for(int i=1;i<=n;i++) {
			maxL[0][i+1]=a[i]+suma[i];maxR[0][i-1]=a[i]-suma[i-1];
		}
		for(int j=1;j<lgN;j++) {
			for(int i=1;i+(1<<j)<=n+1;i++)
				maxR[j][i-1]=max(maxR[j-1][i-1],maxR[j-1][i+(1<<(j-1))-1]);
			for(int i=(1<<j);i<=n;i++)
				maxL[j][i+1]=max(maxL[j-1][i+1],maxL[j-1][i-(1<<(j-1))+1]);
		}
		for(int pos;q--;) {
			long long val,tim;read(val);read(pos);read(tim);
			if(pos>x[n]){outcnt++;write(val);continue;}
			int posi=lower_bound(x+1,x+n+1,pos)-x;
			int L=posi,R=posi-1;
			//pos in x[posi-1],x[posi]
			outcnt++;
			if(outcnt==-1) {
				cerr<<pos<<' '<<val<<' '<<tim<<endl;
				for(int i=1;i<=n;i++)
					cerr<<a[i]<<' ';
				cerr<<endl;
				for(int i=1;i<=n;i++)
					cerr<<x[i]<<' ';
				cerr<<endl;
			}
			for(;true;) {
				int newR=jumpR(R+1,val);
				if(x[newR+1]-pos>tim) {
					if(newR==R)break;
					//last step
					int endpos=newR+1;
					for(int i=lgN-1;i>=0;i--) {
						if(endpos>(1<<i)&&x[endpos-(1<<i)]-pos>tim)endpos-=(1<<i);
					}
					//[R+1,endpos)
					if(R<endpos-1)val+=suma[endpos-1]-suma[R];break;
				}
				tim-=(x[newR+1]-pos);pos=x[newR+1];//[R+1,newR]
				val+=suma[newR]-suma[R];
				int newL=jumpL(L-1,val);
				if(pos-x[newL-1]>tim) {
					if(newL==L)break;
					//last step
					int endpos=newL-1;
					for(int i=lgN-1;i>=0;i--) {
						if(endpos+(1<<i)<=n&&pos-x[endpos+(1<<i)]>tim)endpos+=(1<<i);
					}
					//(endpos,L-1]
					if(endpos<L-1)val+=suma[L-1]-suma[endpos];break;
				}
				tim-=(pos-x[newL-1]);pos=x[newL-1];//[newL,L-1]
				val+=suma[L-1]-suma[newL-1];
				if(newL==L&&newR==R)break;L=newL;R=newR;
			}
			write(val);
		}
		puts("");
	}
	return 0;
}
