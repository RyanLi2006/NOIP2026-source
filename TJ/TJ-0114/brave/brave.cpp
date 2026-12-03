#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+10;
typedef long long ll;
int c,t;
int n,q;
ll a[MAXN],x[MAXN];
ll pre[MAXN],dis[MAXN];
ll b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			int p=lower_bound(x+1,x+n+1,y)-x;
			int l=p-1,rp=p;
			ll sum=b;
			bool flag=1;
			while(r>0 && rp<=n && l>=0){
				if(flag==1){
					if(r>=x[rp]-y){
						r=r-(x[rp]-y);
						y=x[rp];
						if(sum>=a[rp]){
							sum+=a[rp];
							rp++;
							if(rp>n)break;
						}else{
							flag=0;
							if(l<1 || sum<a[l]) break;
						}
					}else{
						break;
					}
				}else{
					if(r>=y-x[l]){
						r=r-(y-x[l]);
						y=x[l];
						if(sum>=a[l]){
							sum+=a[l];
							l--;
							if(l<1) break;
						}else{
							flag=1;
							if(rp>n || sum<a[rp]) break;
						}
					}
				}
			}
			cout<<sum<<" ";
/***/
//			if(c>=15 && c<=17){
//				dis[1]=x[1]-y;
//				ll sum;
//				int i;
//				for(i=1;i<=n;i++){
//					sum=pre[i-1]+b;
//					if(sum<a[i]) break;
//				}
//				i--;
//			
//				for(int p=i;p>=1;p--){
//					if(x[p]-y>r){
//						sum-=a[p];
//					}
//					else break;
//				}
//
//				cout<<sum<<" ";
//				continue;
//			}
		}
		cout<<'\n';
	}
	return 0;
} 
