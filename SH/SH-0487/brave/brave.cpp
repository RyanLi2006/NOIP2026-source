#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int c,T,n,q,a[N],x[N],sum[N],sumr[N],st[N][25],str[N][25],lg[N];
inline void build(){
	for(int i=1;i<=n;++i) st[i][0]=a[i]-sum[i-1];
	for(int j=1;j<=lg[n];++j){
		for(int i=1;i+(1<<j)-1<=n;++i)
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
	}
}
inline void buildr(){
	for(int i=1;i<=n;++i) str[i][0]=a[i]-sumr[i+1];
	for(int j=1;j<=lg[n];++j){
		for(int i=1;i+(1<<j)-1<=n;++i)
			str[i][j]=max(str[i][j-1],str[i+(1<<j-1)][j-1]);
	}
}
inline int querymax(int l,int r){
	int t=lg[r-l+1];
	return max(st[l][t],st[r-(1<<t)+1][t]);
}
inline int querymaxr(int l,int r){
	int t=lg[r-l+1];
	return max(str[l][t],str[r-(1<<t)+1][t]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	lg[1]=0;
	for(int i=2;i<N;++i) lg[i]=lg[i>>1]+1;
	cin>>c>>T;
	while(T--){
		cin>>n>>q; a[1]=a[n+1]=0,sumr[n+1]=0;
		for(int i=1;i<=n;++i) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=n;i>=1;--i) sumr[i]=sumr[i+1]+a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		
		build(),buildr();
		while(q--){
			int b,p,t,l=0,r=0,face=1;
			cin>>b>>p>>t;
			l=lower_bound(x+1,x+1+n,p)-x,r=l-1;
			while(t>0){
				bool flag=1;
				if(1){
					int L=r+1,R=n,mid,res=r;
					while(L<=R){
						mid=(L+R)>>1;
						if(querymax(r+1,mid)+sum[r]<=b&&x[mid]-p<=t) res=mid,L=mid+1;
						else R=mid-1;
					}
					if(res==n){
						b+=sum[n]-sum[r];
						break;
					}
					if(res!=r) flag=0;
					b+=sum[res]-sum[r]; r=res;
					t-=x[res+1]-p; p=x[res+1];
				}
//				cout<<" "<<l<<" "<<r<<" "<<t<<" "<<p<<" "<<b<<"\n";
				if(1){
					int L=1,R=l-1,mid,res=l;
					while(L<=R){
						mid=(L+R)>>1;
//						cout<<L<<" "<<R<<" "<<querymaxr(1,1,n,mid,l-1)<<"+"<<sumr[l]<<" "<<p<<"\n";
						if(querymaxr(mid,l-1)+sumr[l]<=b&&p-x[mid]<=t) res=mid,R=mid-1;
						else L=mid+1;
					}
					if(res==1){
//						cout<<"!!!!!!!";
						b+=sumr[1]-sumr[l];
//						cout<<"  "<<sumr[1]-sumr[l]<<" ";
						break;
					}
					if(res!=l){
						b+=sumr[res]-sumr[l]; l=res;
						t-=p-x[res-1]; p=x[res-1];
						flag=0;
					}
				}
				if(flag) break;
//				cout<<"  "<<l<<" "<<r<<" "<<t<<" "<<p<<" "<<b<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
