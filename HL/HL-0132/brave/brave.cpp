#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N];
int x[N];
int s[N];
map<int,int> mp;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==1||c<=6&&c>=4){//SubA 1,4~6 16pts
		while(t--){
			mp.clear();
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				s[i]=a[i]+s[i-1];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
				mp[x[i]]=i;
			}
			while(q--){
				int b,y,r;		
				cin>>b>>y>>r;
				int now=y,d=1;
				int sum=b;
				for(int i=1;i<=r;i++){
					now+=d;
					cerr<<d<<' ';
					if(mp.find(now)!=mp.end()){
						int idx=mp[now];
						if(sum>=a[idx]){
							sum+=a[idx];
						}
						else{
							d=-d;
						}
					}
				}
				cerr<<'\n';
				cout<<sum<<' ';
			}	
			cout<<'\n';
		}
	}
	else if(1<=c&&c<=9){//O(nq) 36pts
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				mp.clear();
				int b,y,r;
				cin>>b>>y>>r;
				int nxt=n+1,lst=0;
				int L=1,R=n;
				while(L<=R){
					int mid=L+R>>1;
					if(y<=x[mid]){
						R=mid-1;
						nxt=mid;
					}
					if(y>=x[mid]){
						L=mid+1;
						lst=mid;
					}
				}
				int d=1,pos=y,ans=b;
				while(1){
					int now;
					if(d==1){
						if(nxt>n)break;
						int dist=x[nxt]-pos;
						if(r>=dist){
							r-=dist;	
							pos=x[nxt];
//							cout<<r<<'\n';
							now=nxt;
							nxt++;
						}
						else break;
					}
					else{
						if(lst<1)break;
						int dist=pos-x[lst];
						if(r>=dist){
							r-=dist;
							pos=x[lst];
							now=lst;
							lst--;
						}
						else break;
					}
					if(a[now]<=ans)ans+=a[now];
					else{
//						cout<<now<<'\n';
						mp[now]++;
						if(mp[now]==2)break;
						if(d==1){
							nxt=now;
						}
						else lst=now;
						d=-d;
					}
				}
				cout<<ans<<' ';
			}
			cout<<'\n';
		}
	}
	else if(c==0||c>=10&&c<=12){
		while(t--){
			int n,q;
			cin>>n>>q;
			int sum=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				s[i]=s[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				mp.clear();
				int b,y,r;
				cin>>b>>y>>r;
				int nxt=n+1,lst=0;
				int L=1,R=n;
				while(L<=R){
					int mid=L+R>>1;
					if(y<=x[mid]){
						R=mid-1;
						nxt=mid;
					}
					if(y>=x[mid]){
						L=mid+1;
						lst=mid;
					}
				}
				int d=1,pos=y,ans=b;
				while(1){
//					cerr<<ans<<'\n';
					if(ans>=30){
						if(d==1){
							pos+=r;
							L=1,R=n;
							int ret=nxt-1;
							while(L<=R){
								int mid=L+R>>1;
								if(pos<=x[mid]){
									R=mid-1;
								}
								if(pos>=x[mid]){
									L=mid+1;
									ret=mid;
								}
							}
							ans+=s[ret]-s[nxt-1];
							break;
						}
						else{
							pos-=r;
							L=1,R=n;
							int ret=nxt-1;
							while(L<=R){
								int mid=L+R>>1;
								if(pos<=x[mid]){
									R=mid-1;
									ret=mid;
								}
								if(pos>=x[mid]){
									L=mid+1;
									ret=mid;
								}
							}
							ans+=s[ret];
							break;

						}
					}
					int now;
					if(d==1){
						if(nxt>n)break;
						int dist=x[nxt]-pos;
						if(r>=dist){
							r-=dist;	
							pos=x[nxt];
//							cout<<r<<'\n';
							now=nxt;
							nxt++;
						}
						else break;
					}
					else{
						if(lst<1)break;
						int dist=pos-x[lst];
						if(r>=dist){
							r-=dist;
							pos=x[lst];
							now=lst;
							lst--;
						}
						else break;
					}
					if(a[now]<=ans)ans+=a[now];
					else{
//						cout<<now<<'\n';
						mp[now]++;
						if(mp[now]==2)break;
						if(d==1){
							nxt=now;
						}
						else lst=now;
						d=-d;
					}
				}
				cout<<ans<<' ';
			}
			cout<<'\n';
		}
	}
	
//	while(t--){
//		int n,q;
//		cin>>n>>q;
//		for(int i=1;i<=n;i++){
//			cin>>a[i];
//			s[i]=a[i]+s[i-1];
//		}
//		for(int i=1;i<=n;i++){
//			cin>>a[i];
//		}
//		while(q--){
//					
//		}	
//	}	
	return 0;
}
