#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxl=0x3f3f3f3f3f3f3f3f;
ll c,t,a[500005],x[500005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll start=upper_bound(x+1,x+n+1,y)-x;
			ll idx=start;
			bool flag1=0,flag2=0;
			ll tim=0;
			while(tim<r){
				if(!flag1){//->
					if(idx>n){
						break;
					}
					if(a[idx]==maxl){
						tim+=x[idx+1]-x[idx];
						idx++;
					}
					else if(b>=a[idx]){
						tim+=x[idx+1]-x[idx];
						//x[idx]=-maxl;
						b+=a[idx];
						a[idx]=maxl;
						idx++;
						
					}
					else{
						flag1=1;
						tim*=2;
						idx=start-1;
					}
					//for(int i=1;i<=n;i++)cout<<a[i]<<' ';
					//cout<<tim<<' '<<idx<<' '<<b<<'\n';
				}
				else if(!flag2){
					if(idx<0){
						break;
					}
					if(a[idx]==maxl){
						tim+=x[idx]-x[idx-1];
						idx--;
					}					
					if(b>=a[idx]){
						tim+=x[idx]-x[idx-1];
						//x[idx]=-maxl;
						b+=a[idx];
						a[idx]=maxl;
						idx--;
						
					}
					else{
						flag2=1;
						break;
					}
					//for(int i=1;i<=n;i++)cout<<a[i]<<' ';
					//cout<<tim<<' '<<idx<<' '<<b<<'\n';
				}
				else{
					break;
				}
			
			}
			//cout<<'\n';
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
