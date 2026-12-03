#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[(int)2e6+10];
int x[(int)2e6+10];
int vis[(int)2e6+10];
int mxx[(int)2e6+10];
int sum[(int)2e6+10]; 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//freopen("C:\\Users\\user\\Documents\\down\\down\\brave\\brave7.in","r",stdin);
	//freopen("C:\\Users\\user\\Documents\\down\\down\\brave\\out.txt","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	x[0]=-1e18;
	while(t--){
		int n,q;
		cin>>n>>q;
		int mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++){
			mxx[i]=max(mxx[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			if(y<x[1]){
				int ll=1,rr=n;
				while(ll<rr){
					int mid=(ll+rr+1)/2;
					if(mxx[mid]<=b&&(x[mid]-y)<=r)ll=mid;
					else rr=mid-1;
				}
				if(b<a[1]||(x[1]-y)>r){
					cout<<b<<' ';
				}
				else cout<<b+sum[rr]<<' ';
				continue;
			}
			int tim=r;
			int lll=0,rrr=n-1;
			while(lll<rrr){
				int mid=(lll+rrr+1)/2;
				 if(y>x[mid])lll=mid;
				 else rrr=mid-1;
			}
		//	for(int i=1;i<=n;i++)vis[i]=0;
					int j=rrr,k=rrr+1,way=1;
					int pos=y;
					while(tim>0){
						if((b>=mx)){
							if(way==1){
								int ll=k,rr=n;
								while(ll<rr){
									int mid=(ll+rr+1)/2;
									if(x[mid]-pos<=tim)ll=mid;
									else rr=mid-1;
								}
								if(x[rr]-pos<=tim)b+=max(0ll,sum[rr]-sum[k-1]);
								break;
							}else{
								int ll=1,rr=j;
								while(ll<rr){
									int mid=(ll+rr)/2;
									if(x[mid]-pos<=tim)rr=mid;
									else ll=mid+1;
								}
								if(pos-x[ll]<=tim)b+=max(0ll,sum[j]-sum[ll-1]);
								break;
							}
						}
						else if((b<a[k])&&(b<a[j]))break;
						else if((way==1&&k==(n+1)))break;
						else if((way==0&&(j==0)))break;
						else if(way==1){
							if(x[k]-pos>tim){
								break;
							}else{
								if(b>=a[k]){
									tim-=x[k]-pos;
									pos=x[k];
									b+=a[k];
									k++;
								}else{
									tim-=x[k]-pos;
									pos=x[k];
									way=0;
								}
							}
						}
						else if(way==0){
							if(pos-x[j]>tim)break;
							else{
								if(b>=a[j]){
									tim-=pos-x[j];
									pos=x[j];
									b+=a[j];
									j--;
								}else{
									tim-=pos-x[j];
									pos=x[j];
									way=1;
								}
							}
						}
					}
					cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}