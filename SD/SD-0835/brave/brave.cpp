#include<bits/stdc++.h>
#define int long long
#define ys ios::sync_with_stdio(0);
#define mc cin.tie(0);
#define zmdNB cout.tie(0);
#define endl "\n"
using namespace std;
const int N=5e5+10;
int n,m,ans,Ca,t,q,a[N],x[N],b[N],y[N],r[N],cnt,ma[N],sum[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ys mc zmdNB
	cin>>Ca>>t;
	while(t--){
		cin>>n>>q;
		ma[0]=x[0]=-1e18,x[n+1]=1e18; 
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			ma[i]=max(ma[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;i++){
			if(y[i]<x[1]){
				int L=0,R=n,res=0;
				while(L<=R){
					int mid=L+R>>1;
					if(b[i]>=ma[mid]&&x[mid]-y[i]<=r[i])L=mid+1,res=mid; 
					else R=mid-1;
				}
				cout<<sum[res]+b[i]<<" ";
				continue;
			}
			if(y[i]>x[n]){
				cout<<b[i]<<" ";
				continue;
			}
			int R=r[i],f=1,w=lower_bound(x+1,x+n+1,y[i])-x,pl=w-1,pr=w,B=b[i];
			R-=x[w]-y[i];
			if(R>=0&&B>=a[w])B+=a[w],pr++,R-=x[pr]-x[w];
			else f=0,R-=x[w]-x[pl];
			while(R>=0&&(B>=a[pl]||B>=a[pr])){
				w=f?pr:pl;
				if(!w||w>n)break;
				if(B>=a[w]){
					B+=a[w];
					if(f)pr++,R-=x[pr]-x[w];
					else pl--,R-=x[w]-x[pl];
				}
				else f^=1,R-=x[pr]-x[pl];
			}
			cout<<B<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*

*/ 

