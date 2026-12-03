#include<bits/stdc++.h>
using namespace std;
#define int long long
#define File(x) (freopen(x".in","r",stdin),freopen(x".out","w",stdout))
inline int read(){
	int num=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')f*=(ch=='-'?-1:1),ch=getchar();
	while(ch>='0'&&ch<='9')num=num*10+(ch-'0'),ch=getchar();
	return num*f;}
const int N=5e5+5,inf=5e18;
int n,q;
int x[N],a[N],sum[N];
struct RMQ{
	int dp[N][20],dp2[N][20];
	void init(){
		for(int i=1;i<=n;i++)
			dp[i][0]=a[i]-sum[i-1],dp2[i][0]=a[i]+sum[i];
		for(int j=1;j<20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				dp[i][j]=max(dp[i][j-1],dp[i+(1<<j-1)][j-1]),
				dp2[i][j]=max(dp2[i][j-1],dp2[i+(1<<j-1)][j-1]);
	}
	int Max(int l,int r){
		int lg=__lg(r-l+1);
		return max(dp[l][lg],dp[r-(1<<lg)+1][lg]);
	}
	int Max2(int l,int r){
		int lg=__lg(r-l+1);
		return max(dp2[l][lg],dp2[r-(1<<lg)+1][lg]);
	}
}st;
int Nxt(int val,int pos){//最小的j满足val+sum[j-1]-sum[pos-1]<a[j]
	int l=pos,r=n,ret=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(st.Max(pos,mid)>val-sum[pos-1])ret=mid,r=mid-1;
		else l=mid+1;
	}
	return ret;
}
int Pre(int val,int pos){//最大的j满足val+sum[pos]-sum[j]<a[j]
	int l=1,r=pos,ret=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(st.Max2(mid,pos)>val+sum[pos])ret=mid,l=mid+1;
		else r=mid-1;
	}
	return ret;
}
void work(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)
		x[i]=read();x[n+1]=inf,x[0]=-inf;
	st.init();
	while(q--){
		int val=read(),y=read(),r=read();
		int pos=lower_bound(x+1,x+n+2,y)-x;
		// cout<<"pos="<<pos<<"\n";
		r-=x[pos]-y;
		if(r<0){cout<<val<<" ";continue;}
		int L=pos-1,R=pos,Maxdo=30;pos=x[pos];
		do{
			// cout<<L<<" "<<R<<"\n";
			//nxt
			r-=x[R]-pos,pos=x[R];
			if(r<0){cout<<val<<" ";break;}
			int nxt=Nxt(val,R);
			int Rpos=upper_bound(x+1,x+n+2,pos+r)-x-1;
			if(nxt>Rpos||nxt==n+1){
				cout<<val+(Rpos==n+1?sum[n]:sum[Rpos])-sum[R-1]<<" ";
				break;
			}
			val+=sum[nxt-1]-sum[R-1],R=nxt,r-=x[R]-pos,pos=x[R];
			// cout<<nxt<<" ";
			//pre
			r-=pos-x[L],pos=x[L];
			if(r<0){cout<<val<<" ";break;}
			int pre=Pre(val,L);
			// cout<<sum[L]+val<<" "<<pre<<";;\n";
			int Lpos=lower_bound(x,x+n+2,pos-r)-x;
			if(pre<Lpos||pre==0){
				cout<<val+sum[L]-(Lpos==0?0ll:sum[Lpos-1])<<" ";
				break;
			}
			val+=sum[L]-sum[pre],L=pre,r-=pos-x[L],pos=x[L];
			// cout<<pre<<"\n";
		}while(Maxdo--&&r>=0);
		if(Maxdo==-1)cout<<val<<" ";
	}
	cout<<"\n";
}
void clear(){
	for(int i=0;i<=n+1;i++)
		a[i]=x[i]=sum[i]=0;
}
signed main(){
	File("brave");
	int c_id=read(),_=read();
	while(_--)work(),clear();
	return 0;
}
