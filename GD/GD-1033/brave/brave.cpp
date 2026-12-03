#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
ll c,t,n,q;int cnt=0,flag=0;
ll x[N],a[N],vis[N];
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
			vis[i]=a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		
		for(int i=1;i<=q;i++){
			vector<int> v;
			ll b,y,r;
			cin>>b>>y>>r;
			for(auto h:v){
				if(a[h]==-1) a[h]=vis[h];
			}
			int mon=lower_bound(x+1,x+n+1,y)-x;
			while(r>0){
				if(flag==0){
					if(cnt!=0) mon++;
					if(r-abs(y-x[mon])<0||mon>n) break;
					else{
						r-=abs(y-x[mon]);
						y=x[mon];
					}
					while(a[mon]==-1){
						mon++;
						if(r-abs(y-x[mon])<0||mon>n) break;
						else{
							r-=abs(y-x[mon]);
							y=x[mon];
						}
					}
					if(mon>n) break;
					
					if(b>=a[mon]){
						b+=a[mon];
						a[mon]=-1;
						v.push_back(mon);
					}else flag=1;
					
					cnt++;
				}
				else{
					if(cnt!=0) mon--;
					if(r-abs(y-x[mon])<0||mon<1) break;
					else{
						r-=abs(y-x[mon]);
						y=x[mon];
					}
					while(a[mon]==-1){
						mon--;
						if(r-abs(y-x[mon])<0||mon<1) break;
						else{
							r-=abs(y-x[mon]);
							y=x[mon];
						}
					}
					if(mon<1) break;
					
					if(b>=a[mon]){
						b+=a[mon];
						a[mon]=-1;
						v.push_back(mon);
					}else flag=0;
					
					
					cnt++;
				}
			}
			int cnt=0,flag=0;
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
