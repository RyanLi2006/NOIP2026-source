#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005,M=1005;
ll lmin(ll d,ll e){
	if(d<e)return d;
	else return e;
}
ll lmax(ll d,ll e){
	if(d>e)return d;
	else return e;
}
ll qread(){
	ll rtn=0,fh=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')fh*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		rtn=rtn*10+c-'0';
		c=getchar();
	}
	return rtn*fh;
}
ll c,t,n,q;
ll tw,nb,nx,nt,lsl,lsr,vsz[M],vss[N],sy[M],tmp;
ll kc,ks,kcnt;
ll bl[N],ka[M],kl[N],kr[M],kld[M],krd[M];
ll a[N],x[N],b[N],y[N],r[N],sl[N],sr[N];
//qu4da3mo2wang2lou0
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=qread(),q=qread();
		for(int i=1;i<=n;i++){
			a[i]=qread();
			sl[i]=sl[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=qread();
		}
		for(int i=1;i<=q;i++){
			b[i]=qread();y[i]=qread();r[i]=qread();
		}

		sr[n+1]=0;
		for(int i=n;i>=1;i--){
			sr[i]=sr[i+1]+a[i];
		}
		kc=sqrt(n)/2,ks=1,kcnt=0;
		if(kc<1)kc=1;
		for(int i=1;i<=M;i++){
            ka[i]=0;
		}
		for(int i=1;i<=n;i++){
			bl[i]=ks;
			kcnt++;
			ka[ks]+=a[i];
			if(kcnt==1)kl[ks]=i;
			if(kcnt==kc){
				kr[ks]=i;
				ks++,kcnt=0;
				if(i==n)ks--;
			}
		}
		for(int i=1;i<=ks;i++){
			tmp=0;
			for(int j=kl[i];j<=kr[i];j++){
				tmp=max(tmp,a[j]-sl[j]+sl[kl[i]]);
			}
			kld[i]=tmp;
			tmp=0;
			for(int j=kr[i];j>=kl[i];j--){
				tmp=max(tmp,a[j]-sr[j]+sr[kr[i]]);
			}
			krd[i]=tmp;
		}
		for(int i=1;i<=n;i++){
            vss[i]=0;
		}
		for(int i=1;i<=ks;i++){
            vsz[i]=0;
		}
		for(int e=1;e<=q;e++){
			int lll=0,rrr=n+1;
			while(lll<rrr-1){
				int mid=(lll+rrr)/2;
				if(x[mid]>y[e])rrr=mid;
				if(x[mid]<y[e])lll=mid;
			}
			if(lll==n||r[e]<x[rrr]-y[e]){
				cout<<b[e]<<' ';
				continue;
			}
			tw=1,nb=b[e],nx=rrr,nt=r[e]-x[rrr]+y[e],lsl=0,lsr=0;
			for(int i=1;i<ks;i++){
				sy[i]=kc;
			}
			sy[ks]=n-kc*(ks-1);
			while(1){
				if(nx==n+1||nx==0)break;
				if(nt<0)break;
				if(nb<a[nx]){
					if(lsl==nx||lsr==nx){
						break;
					}
					if(tw==1){
						lsr=nx;
						tw=0;
						nt-=x[nx]-x[nx-1];
						nx--;
					}
					else{
						lsl=nx;
						tw=1;
						nt-=x[nx+1]-x[nx];
						nx++;
					}
					continue;
				}
				if(tw==1){
					if(nx==kl[bl[nx]]&&vsz[bl[nx]]==e){
						tmp=bl[nx];
						nt-=x[kl[tmp+1]]-x[nx];
						nx=kl[tmp+1];
						continue;
					}
					if(vss[nx]==e){
						nt-=x[nx+1]-x[nx];
						nx++;
						continue;
					}
					if(nx==kl[bl[nx]]&&nb>=kld[bl[nx]]&&nt>=x[kr[bl[nx]]]-x[kl[bl[nx]]]){
						tmp=bl[nx];
						nb+=ka[tmp];
						nt-=x[kl[tmp+1]]-x[nx];
						nx=kl[tmp+1];
						vsz[tmp]=e;
						continue;
					}
					nt-=x[nx+1]-x[nx];
					nb+=a[nx];
					vss[nx]=e;
					sy[bl[nx]]--;
					if(sy[bl[nx]]==0)vsz[bl[nx]]=e;
					nx++;
				}
				else{
					if(nx==kr[bl[nx]]&&vsz[bl[nx]]==e){
						tmp=bl[nx];
						nt-=-x[kr[tmp-1]]+x[nx];
						nx=kr[tmp-1];
						continue;
					}
					if(vss[nx]==e){
						nt-=x[nx]-x[nx-1];
						nx--;
						continue;
					}
					if(nx==kr[bl[nx]]&&nb>=krd[bl[nx]]&&nt>=x[kr[bl[nx]]]-x[kl[bl[nx]]]){
						tmp=bl[nx];
						nb+=ka[tmp];
						nt-=x[nx]-x[kr[tmp-1]];
						nx=kr[tmp-1];
						vsz[tmp]=e;
						continue;
					}
					nt-=x[nx]-x[nx-1];
					nb+=a[nx];
					vss[nx]=e;
					sy[bl[nx]]--;
					if(sy[bl[nx]]==0)vsz[bl[nx]]=e;
					nx--;
				}
			}
			cout<<nb<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
