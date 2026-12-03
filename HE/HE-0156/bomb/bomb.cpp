#include<bits/stdc++.h>
using namespace std;
const int N=2e5+4;
int c,t;
int n,q;
int a[N],b[N];
int pre[N];
int u,v;
int w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));memset(b,0,sizeof(b));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
		}
		while(q--){
			int sum=0;
			cin>>w>>r;
			int maxx=0,l=0,r=0;
			for(int i=1;i<=n;i++){
				int j=w+i-1;
				if(j>n)break;
				if(pre[j]-pre[i]>maxx){
					maxx=pre[j]-pre[i];l=i+1;r=j;
				}
			}
			int flgr=0;
			while(l>=1){
				if(sum==0){
					sum+=min(a[l]+sum,b[l]);l--;
				}
				else{
					a[l]=min(a[l+1]+a[l],b[l]);
					sum+=a[l];
					l--;
				}
			}
			while(r<=n){
				if(flgr==0){
					sum+=a[r];r++;flgr=1;
				}
				else{
					a[r]=min(a[r-1]+a[r],b[r]);
					sum+=a[r];
					r++;
				}
			}
			cout<<sum<<" ";
		}
	}
}
