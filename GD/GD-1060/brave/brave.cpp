#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N=500005;
int c,T,n,q,a[N],s[N],x[N];
int findl(int tmp){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=tmp) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
int findr(int tmp){
	int l=1,r=n,ans=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=tmp) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
pair<int,int>l[N][55],r[N][55];
int lp[N],rp[N],sum;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=lp[i-1];j++)	l[i][j]=l[i-1][j];
			lp[i]=lp[i-1];sum+=a[i];
			while(lp[i]&&l[i][lp[i]].se<=a[i]+sum) lp[i]--;
			l[i][++lp[i]]={i,a[i]+sum};
		}rp[n+1]=0;sum=0;
		for(int i=n;i>=1;i--){
			for(int j=1;j<=rp[i+1];j++) r[i][j]=r[i+1][j];
			rp[i]=rp[i+1];sum+=a[i];
			while(rp[i]&&r[i][rp[i]].se<=a[i]+sum) rp[i]--;
			r[i][++rp[i]]={i,a[i]+sum};
		}
		while(q--){
			int b,xx,t;cin>>b>>xx>>t;
			int y=findl(xx);
			if(y==0){
				int i=rp[1];
				for(;i>=1;i--){
					if(r[1][i].se>b+s[n]-s[y]) break;
				}
				int tmp;
				if(!i) tmp=n;
				else tmp=r[1][i].fi-1;
				tmp=min(tmp,findl(xx+t));
				b=b+s[tmp];
			}
			else if(y!=n){
				int i=lp[y],j=rp[y+1];bool f=1;int flg=3;
				int lstb,lstl=y+1,lstr=y;
				while(i&&j&&t>=0){
					flg--;
					if(f){
						int tj=j;
						for(;j>=1;j--) if(r[y+1][j].se>b-s[lstr]+s[n]) break;
						int tmp;
						if(!j) tmp=n;
						else tmp=r[y+1][j].fi-1;
						tmp=min(tmp,findl(xx+t));
						t-=2*(x[tmp+1]-xx);
						if(tmp>lstr){
							flg=3;
							if(tmp==n) t=-1;
							b=b+s[tmp]-s[lstr];
							lstr=tmp;
						}
					}
					else{
						int ti=i;
						for(;i>=1;i--) if(l[y][i].se>b+s[lstl-1]) break;
						int tmp;
						if(!i) tmp=1;
						else tmp=l[y][i].fi+1;
						tmp=max(tmp,findr(xx-t));
						t-=2*(xx-x[tmp-1]);
						if(tmp<lstl){
							flg=3;
							if(tmp==1) t=-1;
							b=b+s[lstl-1]-s[tmp-1];
							lstl=tmp;
						}
					}
					f=!f;
					if(!flg) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
