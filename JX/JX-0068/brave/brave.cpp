#include<bits/stdc++.h>
using namespace std;
const int N=500001;
int c,t,n,q,a[N],b[N],y[N],r[N],x[N],h[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			memset(h,0,sizeof(h));
			cin>>y[i]>>b[i]>>r[i];
			int w=1;
			int l=1,r1=n,mid=(l+r1)>>1;
			while(l<r1-1){
				mid=(l+r1)>>1;
				if(x[mid]<b[i]) l=mid;
				else r1=mid;
			}
			if(b[i]<x[1]) mid=0;
			if(y[i]<a[mid]&&y[i]<a[mid-1]){
				cout<<y[i]<<" ";
			}
			int p=0;
			if(b[i]>=x[n]){
				cout<<y[i]<<" ";
				continue;
			}
			if(r[i]<(x[mid+1]-b[i]+1)){
				cout<<y[i]<<" ";
				continue;
			}
			else {
				r[i]-=x[mid+1]+b[i]-1;
				if(y[i]>=a[mid+1]){
					y[i]+=a[mid+1];
					h[mid+1]=1;
					p++;
				}
				else w=-1;
			}
			for(int j=mid+1;j<=n&&r[i]>0&&j>=1&&p<=n;j+=w){
				if(r[i]<(x[j+w]-x[j])*w+1){
					break;
				}
				r[i]-=((x[j+w]-x[j])*w+1);
				if(h[j+w]) continue;
				if(y[i]>=a[j+w]){
					y[i]+=a[j+w];
					h[j+w]=1;
					p++;
				}
				else w*=(-1);
			}
			cout<<y[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
