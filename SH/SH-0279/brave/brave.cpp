#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll INF=1e18;
const ll N = 5e5+5;
ll c,T, n,q, a[N],x[N],pfa[N], b,y,t, G[N];
ll maxh[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);cin.tie(0); 
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			pfa[i]=pfa[i-1]+a[i];
		}a[n+1]=0;
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}x[n+1]=INF;
		maxh[1]=a[1];
		for(ll i=2;i<=n;i++){
			maxh[i]=max(maxh[i-1],a[i]-pfa[i-1]);
		}
		for(ll o=1;o<=q;o++){
			cin>>b>>y>>t;//攻击 位置 时间 
			
			if (y<x[1]){
				ll l=1,r=n+1,mid,ans=0;
				while(l<r){
					mid=(l+r)/2;
					if(x[mid]-y>t||maxh[mid]>b){
						r=mid;
					}else{
						ans=max(ans,pfa[mid]);
						l=mid+1;
					}
				}
				cout<<ans+b<<' ';
				continue;
			} //C
			
			ll curl,curr;//当前距离最近的没消失的左右怪兽编号
			for(ll i=2;i<=n+1;i++){
				if(x[i]>y){
					curr=i;curl=i-1;
					break;
				} 
			}
			//cout<<"cur:"<<curl<<' '<<curr<<' ';
			if(curr==n+1){
				cout<<b<<' ';
				continue;
			}
			bool dir=1;//1正0负 
			while(t>0){
				//cout<<dir<<' '<<curl<<' '<<curr<<' '<<b<<' '<<t<<' '<<y<<'\n';
				//cout<<"a"<<'\n';
				if(b<a[curr]&&b<a[curl])break;
				if(dir){
					if(curr>=n+1){
						break;
					}
					if(x[curr]-y>t){
						break;
					}else{
						if(b>=a[curr]){
							t-=x[curr]-y;
							b+=a[curr];
							y=x[curr];
							curr++;
						}else{
							t-=x[curr]-y;
							y=x[curr];
							dir=0; 
						}
					}
				}else{
					if(curl<=0){
						break;
					}
					if(y-x[curl]>t){
						break;
					}else{
						if(b>=a[curl]){
							t-=y-x[curl];
							b+=a[curl];
							y=x[curl];
							curl--;
						}else{
							t-=y-x[curl];
							y=x[curl];
							dir=1;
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
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
