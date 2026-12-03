#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+5,MAXM=20;
int n,q;
pair<int,int> a[MAXN];
int pre[MAXN];
int pos[MAXN];
int quqi[MAXN];
int maxn[2][MAXM][MAXN];
inline int query(int o,int l,int r){
	int k=quqi[r-l+1];
	return max(maxn[o][k][l],maxn[o][k][r-(1<<k)+1]);
}
inline int fdr(int x,int y){
	int l=x,r=n,ret=n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(query(0,x,mid)>y){
			ret=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ret;
}
inline int fdl(int x,int y){
	int l=1,r=x,ret=0;
	while(l<=r){
		int mid=l+r>>1;
		if(query(1,mid,x)>y){
			ret=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ret;
}
inline int read(){
	char c=getchar(),f=1;
	while(!('0'<=c&&c<='9')){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	int ret=0;
	while(('0'<=c&&c<='9')){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret*f;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i].second=read();
		pre[i]=pre[i-1]+a[i].second;
	}
	for(int i=1;i<=n;i++){
		a[i].first=read();
		pos[i]=a[i].first;
		maxn[1][0][i]=a[i].second+pre[i];
		maxn[0][0][i]=a[i].second-pre[i-1];
	}
	for(int j=1;j<MAXM;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			maxn[0][j][i]=max(maxn[0][j-1][i],maxn[0][j-1][i+(1<<(j-1))]);
			maxn[1][j][i]=max(maxn[1][j-1][i],maxn[1][j-1][i+(1<<(j-1))]);
		}
	}
	a[n+1].first=1e18,a[0].first=-1e18;
	a[0].second=a[n+1].second=1e18;
	for(int i=1;i<=q;i++){
		int b,y,rem;
		b=read(),y=read(),rem=read();
		int now=lower_bound(pos+1,pos+n+1,y)-pos;
		if(1<=now&&now<=n){
			int l=now,r=now-1,o=1,ans=b,cur=y;
			int l1=-1,r1=-1,l2=-1,r2=-1;
			while(1){
				if(l==l2&&r==r2){
					break;
				}
				if(o){
					int shu=fdr(r+1,b-pre[l-1]);
					// cout<<l<<" "<<r<<" "<<cur<<" "<<o<<" "<<shu<<" "<<maxn[0][0][r+1]<<"\n";
					if(rem>abs(a[shu].first-cur)){
						rem-=abs(a[shu].first-cur);
						cur=a[shu].first;
						ans+=pre[shu-1]-pre[r];
						r=shu-1;
						// cout<<o<<"\n";
						o^=1;
						// cout<<pre[shu-1]<<" "<<pre[r]<<"\n";
						if(shu==n+1){
							break;
						}
					}else{
						int nen=upper_bound(pos+1,pos+n+1,cur+rem)-pos-1;
						// cout<<"AIKIOI"<<nen<<"\n";
						nen=min(nen,shu-1);
						if(nen>r){
							ans+=pre[nen]-pre[r];
						}
						break;
					}
				}else{
					int shu=fdl(l-1,b+pre[r]);
					// cout<<l<<" "<<r<<" "<<cur<<" "<<o<<" "<<shu<<"\n";
					if(rem>abs(a[shu].first-cur)){
						rem-=abs(a[shu].first-cur);
						cur=a[shu].first;
						ans+=pre[l-1]-pre[shu];
						l=shu+1;
						o^=1;
						if(shu==0){
							break;
						}
					}else{
						int nen=lower_bound(pos+1,pos+n+1,cur-rem)-pos;
						nen=max(nen,shu+1);
						if(nen<l){
							ans+=pre[l-1]-pre[nen-1];
						}
						break;
					}
				}
				l2=l1,r2=r1;
				l1=l,r1=r;
			}
			printf("%lld ",ans);
		}else{
			printf("%lld ",b);
		}
	}
	puts("");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	quqi[0]=-1;
	for(int i=1;i<MAXN;i++){
		quqi[i]=quqi[i>>1]+1;
	}
	int t;
	t=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}