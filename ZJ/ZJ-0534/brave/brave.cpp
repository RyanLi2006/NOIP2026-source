#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int a[N],x[N],vis[N],pre[N],nxt[N];
int n,q;
int f=1;
int check(int w){
	int l=1,r=n;
	int ans=0;
	int out=0;
	while(l<=r){
		int mid=(l+r)>>1;
		int kx=mid;
		if(vis[mid]==1){
			//mid=nxt[mid];
			if(f==1){
				for(int i=mid;i<=r;i++){
					if(vis[i]==0){
			
						break;
					}
				}
			}
			else{
				for(int i=mid;i>=l;i--){
					if(vis[i]==0){
						mid=i;
						break;
					}
				}
			}
		}
		if(x[mid]>=w){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	} 
	return ans;
} 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			vis[i]=0;
			pre[i]=i-1;
			nxt[i]=i+1;
		}
		for(int i=1;i<=q;i++){
			int y;
			ll r,b;
			cin>>b>>y>>r;
			f=1;
			int tr=10;
			while(1){
				if(!(tr--)) break;
				int fm=check(y);
				if(fm==0||(fm==1&&f==0)){
					cout<<b<<" ";
					break;
				}
				if(f==1) r=r-x[fm]+y;
				else{
					fm=fm-1;
					r=r-y+x[fm];
				}
				y=x[fm];
				pre[fm]=pre[fm-1];
				nxt[fm]=nxt[fm+1];
				if(r<0){
					cout<<b<<" ";
					break;
				}
				if(b>=a[fm]&&vis[fm]==0){
					b+=a[fm];
					vis[fm]=1;
				}
				else{
					f=abs(f-1);
				}
				if(r==0){
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	
	                
	return 0; 
}    