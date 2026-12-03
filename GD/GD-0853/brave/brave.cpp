#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,t,n,q,a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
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
			int b,y,r,fx=1;
			cin>>b>>y>>r;
			int ll=1,rr=n,mid,ans=0;
			while(ll<=rr){
				mid=(ll+rr)/2;
				if(x[mid]>y){
					ans=mid;
					rr=mid-1;
				}else{
					ll=mid+1;
				}
			}
			int ny=ans-1;
			while(r>0){
				ny+=fx;
				if(ny<1||ny>n)break;
				r-=abs(y-x[ny]);
				if(r<0)break;
				if(b>=a[ny]){
					b+=a[ny];
				}
				else{
					if(fx==-1)fx=1;
					if(fx==1)fx=-1;
				}
				y=x[ny];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
