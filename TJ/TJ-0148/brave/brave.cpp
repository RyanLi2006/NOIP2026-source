#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+8;
int c,t,n,q,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int pl,pr;
			if(y<x[1]){
				pl=pr=0;
			}else if(y>x[n]){
				pl=pr=n+1;
			}else{
				for(int i=1;i<n;i++){
					if(y<x[i+1]&&y>x[i]){
						pl=i;
						pr=i+1;
					}
				}
			}			
			ll tim=x[pr]-y,ans=b;
			int rb=-1;
			bool outtime=false;
			for(int i=pr;i<=n;i++){
				if(i==pr){
					if(ans>=a[i]){
						if(tim>r){
							outtime=true;
							break;
						}else{
							ans+=a[i];
							continue;
						}
					}else{
						rb=pr;
						break;
					}
				}
				if(ans>=a[i]&&tim+(x[i]-x[i-1])<=r){
					ans+=a[i];
				}else if(ans<a[i]&&tim+(x[i]-x[i-1])<=r){
					rb=i;
					tim+=x[i]-x[i-1];
					break;
				}else if(tim+(x[i]-x[i-1])>r){
					outtime=true;
					break;
				}
				tim+=x[i]-x[i-1];
			}
			if(outtime){
				cout<<ans<<' ';
				continue;
			}
			int lb=-1;
			for(int i=rb-1;i>=1;i--){
				if(ans>=a[i]&&tim+(x[i+1]-x[i])<=r){
					ans+=a[i];
				}else if(ans<a[i]&&tim+(x[i+1]-x[i])<=r){
					lb=i;
					tim+=x[i+1]-x[i];
					break;
				}else if(tim+(x[i+1]-x[i])>r){
					outtime=true;
					break;
				}
				tim+=x[i+1]-x[i];
			}
			cout<<ans<<' ';
//			if(ans<a[rb]||(ans>=a[rb]&&tim+x[rb]-x[lb]>r))cout<<ans<<' ';
//			else{
//				tim+=x[rb]-x[lb];
//				ans+=a[rb];
//				while(1){
//					for(int i=rb+1;i<=n;i++){
//						if(ans>=a[i]&&tim+(x[i]-x[i-1])<=r){
//							ans+=a[i];
//						}else if(tim+(x[i]-x[i-1])<=r){
//							rb=i;
//							tim+=x[i]-x[i-1];
//							break;
//						}else if(tim+(x[i]-x[i-1])>r){
//							outtime=true;
//							break;
//						}
//						tim+=x[i]-x[i-1];
//					}
//					if(outtime)break;
//					if(ans<a[lb]||(ans>=a[lb]&&tim+x[rb]-x[lb]>r)){
//						break;	
//					}
//					for(int i=rb-1;i>=1;i--){
//						if(ans>=a[i]&&tim+(x[i+1]-x[i])<=r){
//							ans+=a[i];
//						}else if(ans<a[i]&&tim+(x[i+1]-x[i])<=r){
//							lb=i;
//							tim+=x[i+1]-x[i];
//							break;
//						}else if(tim+(x[i+1]-x[i])>r){
//							outtime=true;
//							break;
//						}
//						tim+=x[i+1]-x[i];
//					}
//					if(outtime)break;
//					if(ans<a[rb]||(ans>=a[rb]&&tim+x[rb]-x[lb]>r))break;
//				}
//				cout<<ans<<' ';
//			}
		}
		cout<<"\n"; 
	}
	return 0;
}
