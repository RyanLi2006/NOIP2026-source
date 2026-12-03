#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,t,n,q;
int a[500005],x[500005];
int b[500005],y[500005],r[500005];

int Find(int y,int l,int r){
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]>=y) r=mid;
		else l=mid+1;
	}
	return r;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1000000000;x[n+1]=1000000000;
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			int R=Find(y[i],0,n+1);
			int L=R-1;
			int toward=1;
			while(r[i]>0){
				if(a[R]>b[i]&&a[L]>b[i]) break;
				if(toward==1){
					if(R>n||r[i]<x[R]-y[i]) break;
					if(b[i]>=a[R]&&r[i]>=x[R]-y[i]){
						b[i]+=a[R];
						r[i]-=x[R]-y[i];
						y[i]=x[R];
						R++;
					}else if(b[i]<a[R]&&r[i]>=x[R]-y[i]){
						r[i]-=x[R]-y[i];
						y[i]=x[R];
						toward=-1;
					}
				}else if(toward==-1){
					if(L<=0||r[i]<y[i]-y[L]) break;
					if(b[i]>=a[L]&&r[i]>=y[i]-y[L]){
						b[i]+=a[L];
						r[i]-=y[i]-x[L];
						y[i]=x[L];
						L--;
					}else if(b[i]<a[L]&&r[i]>=y[i]-x[L]){
						r[i]-=y[i]-x[L];
						y[i]=x[L];
						toward=1;
					}
				}
			}
			cout<<b[i]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
	

