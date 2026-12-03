#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=ll>T read(T&&x=T()){
	x=0;int f=1;
	char c=gc();
	while(!isdigit(c))
		f-=(c=='-')<<1,c=gc();
	while(isdigit(c))
		x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=f;
}
const int N=5e5+5;
ll a[N],x[N],rx[N],sp[N],px[N],sa[N],ax[N];
ll sta[21][N],stp[21][N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cntl=0;
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			sp[i]=sp[i-1]+read(a[i]),px[i]=a[i]-sp[i-1];
		for(int i=1;i<=n;i++)
			read(x[i]);
		x[0]=-1e9-7,x[n+1]=1e9+7;
		for(int i=1;i<=n;i++){
			sa[i]=sa[i-1]+a[n-i+1];
			ax[i]=a[n-i+1]-sa[i-1];
			rx[i]=-x[n-i+1];
		}
		// for(int i=1;i<=n;i++)
		// 	cout<<sp[i]<<" \n"[i==n];
		// for(int i=1;i<=n;i++)
		// 	cout<<sa[i]<<" \n"[i==n];
		// for(int i=1;i<=n;i++)
		// 	cout<<px[i]<<" \n"[i==n];
		// for(int i=1;i<=n;i++)
		// 	cout<<ax[i]<<" \n"[i==n];
		rx[0]=-1e9-7,rx[n+1]=1e9+7;
		px[0]=ax[0]=1e9+7;px[n+1]=ax[n+1]=1e9+7;
		for(int i=0;i<=n+1;i++){
			stp[0][i]=px[i];
			sta[0][i]=ax[i];
		}
		for(int i=1;i<=__lg(n);i++)for(int j=0;j+(1<<i)-1<=n+1;j++){
			stp[i][j]=max(stp[i-1][j],stp[i-1][j+(1<<i-1)]);
			sta[i][j]=max(sta[i-1][j],sta[i-1][j+(1<<i-1)]);
		}
		auto queryp=[&](int l,int r){
			int len=__lg(r-l+1);
			return max(stp[len][l],stp[len][r-(1<<len)+1]);
		};
		auto querya=[&](int l,int r){
			int len=__lg(r-l+1);
			return max(sta[len][l],sta[len][r-(1<<len)+1]);
		};
		// for(int i=1;i<=n;i++){
		// 	px[i]=max(px[i-1],px[i]);
		// 	ax[i]=max(ax[i-1],ax[i]);
		// }
		// for(int i=1;i<=n;i++)
		// 	cout<<px[i]<<" \n"[i==n];
		// for(int i=1;i<=n;i++)
		// 	cout<<ax[i]<<" \n"[i==n];
		auto rollright=[&](int p,ll x){
			ll val=x-sp[p];
			int l=p+1,r=n+1;
			while(l<r){
				int mid=(l+r>>1);
				if(queryp(p+1,mid)>val)r=mid;
				else l=mid+1;
			}
			return l;
		};
		auto rollleft=[&](int p,ll x){
			p=n-p+1;
			ll val=x-sa[p];
			// cout<<val<<' '<<p<<endl;
			int l=p+1,r=n+1;
			while(l<r){
				int mid=(l+r>>1);
				if(querya(p+1,mid)>val)r=mid;
				else l=mid+1;
			}
			// cout<<"ED:"<<l<<endl;
			return n-l+1;
		};
		for(int psp=1;psp<=q;psp++){
			ll b=read(),y=read(),r=read();
			cntl++;
			// if(cntl==94){
			// 	cerr<<n<<' '<<q<<endl;
			// 	for(int i=1;i<=n;i++)
			// 		cerr<<a[i]<<" \n"[i==n];
			// 	for(int i=1;i<=n;i++)
			// 		cerr<<x[i]<<" \n"[i==n];
			// 	cerr<<b<<' '<<y<<' '<<r<<endl;
			// 	cntl=-1e9;
			// }
			int lp=lower_bound(x+1,x+n+1,y)-x-1,rp=lp+1;
			int ctt=0;
			while(r>0){
				int nrp=rollright(rp-1,b);
				// cout<<nrp<<endl;
				if(nrp==rp&&ctt)break;
				if(x[nrp]-y>r){
					int t=upper_bound(x+1,x+n+1,y+r)-x-1;
					// cout<<t<<' '<<rp<<endl;
					if(t>=rp)b+=sp[t]-sp[rp-1];
					break;
				}
				r-=x[nrp]-y;
				b+=sp[nrp-1]-sp[rp-1];
				rp=nrp;
				y=x[nrp];
				// cout<<rp<<' '<<y<<' '<<r<<' '<<b<<endl;
				if(rp>n)break;
				int nlp=rollleft(lp+1,b);
				// cout<<nlp<<endl;
				if(nlp==lp&&ctt)break;
				if(y-x[nlp]>r){
					int t=n-(upper_bound(rx+1,rx+n+1,r-y)-rx-1)+1;
					// cout<<t<<endl;
					if(t<=lp)b+=sp[lp]-sp[t-1];
					break;
				}
				r-=y-x[nlp];
				b+=sp[lp]-sp[nlp];
				lp=nlp;
				y=x[nlp];
				// cout<<lp<<' '<<y<<' '<<r<<' '<<b<<endl;
				if(lp<1)break;
				ctt++;
			}
			// cout<<endl;
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
28 -5 1000
*/