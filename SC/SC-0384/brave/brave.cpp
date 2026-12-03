#include<bits/stdc++.h>
using namespace std;

using ll=long long;
const int N=5e5+5;
int n;
ll a[N],pos[N],sum[N],dltsum[N];
map<ll,ll> cnt;
bool vis[N];
int findpos(ll x){
	int l=1,r=n;
	int res=1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(pos[mid]<=x){
			res=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return res;
}

//ll tr[N];
//int lowbit(int x){
//	return x&(-x);
//}
//void update(int p,ll v){
//	for(;p<=n;p+=lowbit(p)) tr[p]+=v;
//}
//ll query(int l,int r){
//	ll ans=0;
//	for(;r>0;r-=lowbit(r)) ans+=tr[r];
//	l--;
//	for(;l>0;l-=lowbit(l)) ans-=tr[l];
//	return ans;
//}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		cin>>n>>q;
//		fill(tr+1,tr+1+n,0);
		fill(vis+1,vis+1+n,false);
		for(int i=1;i<=n;i++){
			cin>>a[i];
//			update(i,a[i]);
		}
//		for(int i=n;i>=1;i--) sum[i]=sum[i+1]+a[i];
//		ll minn=0;
		for(int i=1;i<=n;i++){
			cin>>pos[i];
//			cout<<"POS: "<<pos[i]<<'\n';
//			minn=min(minn,pos[i]);
		}
//		if(minn<=0)
//			for(int i=1;i<=n;i++) pos[i]-=minn;
		
		for(int cnt=1;cnt<=q;cnt++){
//			cout<<"Q: "<<q<<'\n';
			ll b,y,tim;
			cin>>b>>y>>tim;
//			y+=minn;
			int lst=findpos(y);
//			cout<<"LST: "<<lst<<'\n';
//			cout<<"TIM: "<<tim<<'\n';
			bool dir=1,flag=false;
			while(tim>0){
				if(flag){
					cout<<b<<' ';
					break;
				}
//				cout<<114514<<'\n';
				if(tim==0){
					flag=true;
				}
				if(dir){
					if(lst==n){
						flag=true;
					}
					for(int i=lst+1;i<=n;i++){
//						cout<<"DIR: "<<dir<<'\n';
//						cout<<"LST :"<<lst<<'\n';
//						cout<<"TIM: "<<tim<<'\n';
						if(lst==n){
							flag=true;
							break;
						}
						if(tim==0){
							flag=true;
							break;
						}
						if(vis[i]){
							tim-=pos[i]-pos[lst];
							lst=i;
							continue;
						}
						if(tim>=pos[i]-pos[lst]){
							if(b>=a[i]){
								b+=a[i];
								tim-=pos[i]-pos[lst];
								vis[i]=true;
								lst=i;
							}
							else{
								dir^=1;
								tim-=pos[i]-pos[lst];
								vis[i]=true;
								lst=i;
								break;
							}
						}
						if(tim<pos[i]-pos[lst]){
							flag=true;
							break;
						}
						if(i==n && tim>=0){
							flag=true;
							break;
						}
					}
				}
				if(flag){
					cout<<b<<' ';
					break;
				}
				else{
					if(lst==1){
						flag=true;
					}
					if(tim==0){
						break;
					}
					for(int i=lst-1;i>=1;i--){
//						cout<<"DIR: "<<dir<<'\n';
						if(lst==1){
							flag=true;
							break;
						}
						if(tim==0){
							flag=true;
							break;
						}
						if(vis[i]){
							tim-=pos[lst]-pos[i];
							lst=i;
							continue;
						}
						if(tim>=pos[lst]-pos[i]){
							if(b>=a[i]){
								b+=a[i];
								tim-=pos[lst]-pos[i];
								vis[i]=true;
								lst=i;
							}
							else{
								dir^=1;
								tim-=pos[lst]-pos[i];
								vis[i]=true;
								lst=i;
								break;
							}
						}
						if(tim<pos[lst]-pos[i]){
							flag=true;
							break;
						}
						if(i==1 && tim>=0){
							flag=true;
							break;
						}
					}
				}
//				cout<<"FLAG: "<<flag<<'\n';
//				cout<<"DIR: "<<dir<<'\n';
				if(flag){
					cout<<b<<' ';
					break;
				}
//				cout<<"LST: "<<lst<<'\n';
//				cout<<"TIM: "<<tim<<'\n';
//				_sleep(1000);
			}
//			cout<<b<<'\n';
			
		}
		cout<<'\n';
	}
	return 0;
}