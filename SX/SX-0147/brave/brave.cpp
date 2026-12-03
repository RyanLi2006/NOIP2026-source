#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N];
int b,y,r;
int s[N];
int f[2][N][22];
int ln[N];
//0:straight 1:go back
int qmax(int l,int gr,int bt){
	int len=(gr-l+1),m=ln[len];
	return max(f[bt][l][m],f[bt][gr-(1<<m)+1][m]);
}
int fd(int w){
	int fl=1,fr=n,ans=0;
	while(fl<=fr){
		int mid=(fl+fr)>>1;
		if(x[mid]<=w){
			ans=mid;
			fl=mid+1;
		}
		else fr=mid-1;
	}
	return ans;
}
int fp_r(int l,int t,int bt){
	int tr=n,ans=0,tl=l;
	if(bt==0){
		while(tl<=tr){
			int mid=(tl+tr)>>1;
			if(t>=x[mid]-x[l]){
				ans=mid;
				tl=mid+1;
			}
			else {
				tr=mid-1;
			}
	 	}
	 	return ans;
	}
	else{
		tr=l,tl=1;
		while(tl<=tr){
			int mid=(tl+tr)>>1;
			if(t>=x[l]-x[mid]){
				ans=mid;
				tr=mid-1;
			}
			else tl=mid+1;
		}
		return ans;
	}
}
int fp_w(int l,int k,int bt){
	int tr=n,ans=0,tl=l;
	if(bt==0) {
		while(tl<=tr){
			int mid=(tl+tr)>>1;
			if(qmax(l,mid,bt)<=k){
				ans=mid;
				tl=mid+1;
			}
			else{
				tr=mid-1;
			}
		}
		return ans;
	}

	else{
		tr=l,tl=1;
		while(tl<=tr){
			int mid=(tl+tr)>>1;
			if(qmax(mid,l,1)<=k){
				ans=mid;
				tr=mid-1;
			}
			else tl=mid+1;
		}
		return ans;
	}
	return 1;
}
void sol(){
	cin>>n>>q;
	for(int i=2;i<=n;i++) ln[i]=ln[i/2]+1;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) f[0][i][0]=a[i]-s[i-1];
	for(int i=1;i<=n;i++) f[1][i][0]=a[i]+s[i];
	for(int k=1;k<=20;k++){
		for(int i=1;i+(1<<k)-1<=n;i++){
			f[0][i][k]=max(f[0][i][k-1],f[0][i+(1<<(k-1))][k-1]);
			f[1][i][k]=max(f[1][i][k-1],f[1][i+(1<<(k-1))][k-1]);
		}
	}
	x[0]=-1e16;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		int nl=fd(y),nr=nl+1;
		int to=0,cnt=0;
		int ag=0;
		r-=x[nr]-y;
		while(true){
			cnt++;
			if(r<0) break;
			if(cnt>30) break;
			if((nl==0&&to==1)||(nr==n+1&&to==0)) break;
			if(to==0){
				if(b<a[nr]){
					to=1;
					ag=1;
					r-=(x[nr]-x[nl]);
					continue;
				}
				ag=0;
				int g1=fp_r(nr,r,0);
				int g2=fp_w(nr,b-s[nr-1],0);
				int gg=min(g1,g2);gg++;
				r-=(x[gg]-x[nr]);
				b+=(s[gg-1]-s[nr-1]);
				nr=gg;
				if(nr==n+1) break;
				to=1;
				
			}
			else{
				if(b<a[nl]){
					to=0;
					r-=(x[nr]-x[nl]);
					if(ag) break;
					continue;
				}
				int g1=fp_r(nl,r,1);
				int g2=fp_w(nl,b+s[nl],1);
				int gg=max(g1,g2);gg--;
				r-=(x[nl]-x[gg]);
				b+=(s[nl]-s[gg]);
				nl=gg;
				if(nl==0) break;
				to=0;
			}
			r-=(x[nr]-x[nl]);
		}
		cout<<b;
		if(i!=q) cout<<" ";
	}
	cout<<'\n';
	return ;
}

signed main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) sol();
	return 0;
}
/*

*/