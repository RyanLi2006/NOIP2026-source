#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],x[500005];
int ssu[500005],psu[500005];
int pst[500005][20],sst[500005][20],lg2[500005];
int qryp(int l,int r){
	int k=lg2[r-l+1];
	return max(pst[l][k],pst[r-(1<<k)+1][k]);
}
int qrys(int l,int r){
	int k=lg2[r-l+1];
	return max(sst[l][k],sst[r-(1<<k)+1][k]);
}
int inf=100000000000000000ll;
void solve(){
	cin>>n>>q;
	for (int i=1;i<=n;cin>>a[i++]);
	for (int i=1;i<=n;cin>>x[i++]);
	x[0]=-inf,x[n+1]=inf;
	for (int i=1;i<=n;i++)psu[i]=psu[i-1]+a[i];
	ssu[n+1]=0;
	for (int i=n;i;i--)ssu[i]=ssu[i+1]+a[i];
	for (int i=1;i<=n;i++){
		pst[i][0]=a[i]-psu[i-1];
	}
	for (int i=n;i;i--){
		sst[i][0]=a[i]-ssu[i+1];
	}
//	for (int i=1;i<=n;i++)cout<<sst[i][0]<<' ';
//	cout<<'\n';
	for (int i=2;i<=n;i++)lg2[i]=lg2[i>>1]+1;
	for (int j=1;j<=19;j++){
		for (int i=1;i+(1<<j)-1<=n;i++){
			sst[i][j]=max(sst[i][j-1],sst[i+(1<<(j-1))][j-1]);
			pst[i][j]=max(pst[i][j-1],pst[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--){
		int b,y,tt;
		cin>>b>>y>>tt;
//		if (y>x[n]){
//			cout<<b<<' ';
//			continue;
//		}
		int rst=lower_bound(x+1,x+n+1,y)-x,lst=rst-1;
		int fx=1,cnt=0;
		for (int __=0;__<=40;__++){
//			cout<<fx<<' '<<lst<<' '<<rst<<' '<<y<<' '<<tt<<'\n';
//			cout<<b<<'\n';
//			if (q==2)cout<<lst<<' '<<rst<<'\n';
			if (fx==1){
				int l=rst,r=n,res=rst-1;
//				if (q==2)cout<<b<<' '<<psu[rst-1]<<' '<<qryp(5,6)<<'\n';
				while(l<=r){
					int mid=l+r>>1;
					if (b-psu[rst-1]>=qryp(rst,mid))l=mid+1,res=mid;
					else r=mid-1;
				}
//				if (q==2)cout<<res<<'\n';
				if (x[res+1]-y<=tt){
					b+=psu[res]-psu[rst-1];
					tt-=x[res+1]-y;
					rst=res+1;
					y=x[res+1];
				}else{
//					if (q==2)cout<<"ok\n";
					int pos=upper_bound(x+1,x+n+1,y+tt)-x-1;
					b+=max(psu[pos]-psu[rst-1],0ll);
					break;
				}
			}else{
				int l=1,r=lst,res=lst+1;
				while(l<=r){
					int mid=l+r>>1;
					if (b-ssu[lst+1]>=qrys(mid,lst))r=mid-1,res=mid;
					else l=mid+1;
				}
				if (y-x[res-1]<=tt){
					b+=ssu[res]-ssu[lst+1];
					tt-=y-x[res-1];
					lst=res-1;
					y=x[res-1];
				}else{
					int pos=lower_bound(x+1,x+n+1,y-tt)-x;
					b+=max(ssu[pos]-ssu[lst+1],0ll);
					break;
				}
			}
//			cout<<fx<<' '<<b<<'\n';
			fx^=1;
		}
		cout<<b;
		if (q)cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("out.txt","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	int _c,_;cin>>_c>>_;while(_--)solve();
	return 0;
}
