#include<bits/stdc++.h>
using namespace std;
struct node{
	long long a,x;	
}a[600010];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		//long long maxn=0;
		for (int i=1;i<=n;i++){
			cin>>a[i].a;
		}
		for (int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		while(q--){
			long long b,y,tim;
			cin>>b>>y>>tim;
			int l=1,r=n,whe=0;//从第几个开始打 
			while(r>=l){
				int mid=(l+r)>>1;
				if(a[mid].x>y) r=mid-1,whe=mid;
				else l=mid+1; 
			}
			if(whe==0) whe=n+1;
			long long nowtim=0;
			if(whe==n+1){
				cout<<b<<" ";
			}
			else {
				bool flag=1;//是在向前还是向后 
				int l=whe-1,r=whe;//打到哪里了 
				do{
					if(flag==1){
						//long long k=a[whe].x-y;
						nowtim++;
						y++;
						if(y==a[whe].x&&whe>=r){
							if(b>=a[whe].a){
								b+=a[whe].a;
								whe++;
								r++;
							}
							else {
								flag=0;
								
							}
						}
					} 
					if(flag==0){
						//long long k=y-a[whe-1].x;
						nowtim++;
						y--;
						if(y==a[whe-1].x&&whe-1<=l){
							if(b>=a[whe-1].a){
								b+=a[whe-1].a;
								whe--;
								l--;
							}
							else {
								flag=1;
								
							}
						}
					}
					if(b<=a[r].a&&b<=a[l].a){ //动不了了 
						nowtim=tim+1;
						continue; 
					}
				}while(nowtim<tim);
				cout<<b<<" ";
			}
			
		}
		cout<<'\n';
	}
	return 0;
}


