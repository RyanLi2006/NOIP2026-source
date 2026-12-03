#include<iostream>
#include<algorithm>
using namespace std;
using ll=long long;
const int maxn=5e5+5,maxl=18+1;
const ll infll=0x3f3f3f3f3f3f3f3f;
ll a[maxn],pre[maxn],suf[maxn],pos[maxn],stp[maxn][maxl],sts[maxn][maxl],lg2[maxn];
void cllog(int n){
	lg2[0]=lg2[1]=0;
	lg2[2]=1;
	for(int i=3;i<=n;i++)lg2[i]=lg2[i>>1]+1;
}
void clst(int n){
	for(int i=1;i<=n;i++)stp[i][0]=pre[i-1]-a[i];
	for(int j=1;j<=18;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			stp[i][j]=min(stp[i][j-1],stp[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;i++)sts[i][0]=suf[i+1]-a[i];
	for(int j=1;j<=18;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			sts[i][j]=min(sts[i][j-1],sts[i+(1<<(j-1))][j-1]);
		}
	}
}
ll rmq(int l,int r,ll st[][maxl]){
	int k=lg2[r-l+1];
	return min(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		a[0]=a[n+1]=0;
		for(int i=1,j=n;i<=n&&1<=j;i++,j--)pre[i]=pre[i-1]+a[i],suf[j]=suf[j+1]+a[j];
		cllog(n);
		clst(n);
		for(int i=1;i<=n;i++)cin>>pos[i];
		a[0]=a[n+1]=infll;
		while(q--){
			ll b,y,rd;
			cin>>b>>y>>rd;
			if(y>pos[n]){
				cout<<b<<' ';
				continue;
			}
			bool dir=true;
			int l=lower_bound(pos+1,pos+n+1,y)-pos-1,r=l+1;
			while(rd>0){
				if(b<a[l]&&b<a[r])break;
				if(dir){
					if(r>n)break;
					if(b<a[r]){
						rd-=pos[r]-y;
						y=pos[r];
						dir=false;
						continue;
					}
					if(rmq(r,n,stp)+b-pre[l]>=0){
						b+=pre[upper_bound(pos+1,pos+n+1,y+rd)-pos-1]-pre[r-1];
						break;
					}
					int ll=r,rr=n;
					while(ll<rr){
						int mid=(ll+rr)>>1;
						if(rmq(ll,mid,stp)+b-pre[l]<0)rr=mid;
						else ll=mid+1;
					}
					if(y+rd<pos[rr]){
						b+=pre[upper_bound(pos+1,pos+n+1,y+rd)-pos-1]-pre[r-1];
						break;
					}
					else{
						rd-=pos[rr]-y;
						y=pos[rr];
						b+=pre[rr-1]-pre[r-1];
					}
					dir=false;
				}
				else{
					if(l<1)break;
					if(b<a[l]){
						rd-=y-pos[l];
						y=pos[l];
						dir=true;
						continue;
					}
					if(rmq(1,l,sts)+b-suf[r]>=0){
						b+=suf[lower_bound(pos+1,pos+n+1,y-rd)-pos]-suf[l+1];
						break;
					}
					int ll=1,rr=l;
					while(ll<rr){
						int mid=(ll+rr)>>1;
						if(rmq(mid+1,rr,sts)+b-suf[r]<0)ll=mid+1;
						else rr=mid;
					}
					if(y-rd>pos[ll]){
						b+=suf[lower_bound(pos+1,pos+n+1,y-rd)-pos]-suf[l+1];
						break;
					}
					else{
						rd-=y-pos[ll];
						y=pos[ll];
						b+=suf[ll+1]-suf[l+1];
					}
					dir=true;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
