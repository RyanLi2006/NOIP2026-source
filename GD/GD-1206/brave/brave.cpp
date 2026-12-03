#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500005],b[500005];
long long st[500005][20];
long long sum[500005];
int lg[500005];
void init(){
	for(int i=1;i<=n;i++) st[i][0]=a[i];
	for(int j=1;j<20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
int query(int l,int r){
	if(r<l) swap(l,r);
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<500000;i++) lg[i]=lg[i/2]+1;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		init();
		while(q--){
			int x,y;
			long long rr;
			cin>>x>>y>>rr;
			if(y>b[n]){
				cout<<x;
				continue;
			}
			int s=lower_bound(b+1,b+1+n,y)-b;
			bool flag=true;
			if(rr<b[s]-y) s--,rr-=y-b[s],x+=a[s],flag=false;
			else rr-=b[s]-y,x+=a[s];
			int is_wrong=0;
			while(rr>0||is_wrong>=2){
				if(flag){
					int l=s+1,r=n,tmp=-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(query(s+1,mid)<=sum[mid]-sum[s]+x&&b[mid]-b[s]<=rr){
							tmp=mid;
							l=mid+1;
						}
						else r=mid-1;
					}
					if(tmp!=-1) rr-=b[tmp]-b[s],x+=sum[tmp]-sum[s],s=tmp,is_wrong=0;
					else is_wrong++;
				}
				else{
					int l=1,r=s-1,tmp=-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(query(mid,s-1)<=sum[s]-sum[mid]+x&&b[s]-b[mid]<=rr){
							tmp=mid;
							r=mid-1;
						}
						else l=mid+1;
					}
					if(tmp!=-1) rr-=b[s]-b[tmp],x+=sum[s]-sum[tmp],s=tmp,is_wrong=0;
					else is_wrong++;
				}
				flag^=1;
			}
			cout<<x<<' ';
		}
		cout<<'\n';
		memset(sum,0,sizeof(sum));
		memset(st,0,sizeof(st));
	}
	return 0;
}
