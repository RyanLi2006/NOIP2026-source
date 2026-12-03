#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+1;
struct monster{
	int x;
	ll a;
	friend bool operator<(monster d1,monster d2){
		return d1.x<d2.x;
	}
}m[N];
int n,q,y;
ll r,b;
ll sum[N],need[N];
int loc(int y){
	int l=0,r=n+1;
	int ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(m[mid].x<=y){
			l=mid+1;
			ans=mid;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>m[i].a;
		sum[i]=sum[i-1]+m[i].a;
		need[i]=max(need[i-1],m[i].a-sum[i-1]);
	}
	for(int i=1;i<=n;i++){
		cin>>m[i].x;
	}
	sort(m+1,m+n+1);
	while(q--){
		cin>>b>>y>>r;
//		cout<<"b"<<b<<"y"<<y<<"r"<<r<<" ";
		//1 do the first walk
		int cur=loc(y);//y>=m[cur]
		int dir=1;
		int lc=cur,rc=cur+1;
		int ls=-1,rs=-1;
		if(cur==n+1){
			cout<<b<<" ";
			continue;
		}else{
			ll cost=m[rc].x-y;
			y=m[rc].x;
			if(cost>r){
				cout<<b<<" ";
				continue;
			}else{
				r-=cost;
				if(b>=m[rc].a){
					b+=m[rc].a;
					rc++;
				}else{
					rs=y;
					dir=-1;
				}
			}
		}
		while(1){
			if(dir==1){
				if(rc==n+1){
					cout<<b<<" ";
					break; 
				}else{
					ll cost=m[rc].x-y;
					y=m[rc].x;
					if(cost>r){
						cout<<b<<" ";
						break;
					}else{
						r-=cost;
						if(b>=m[rc].a){
							b+=m[rc].a;
							rc++;
						}else{
							dir=-1;
							if(rs==rc){
								cout<<b<<" ";
								break;
							}else{
								rs=rc;
							}
						}
					}
				}
			}else{//dir==-1
				if(lc==0){
					cout<<b<<" ";
					break; 
				}else{
					ll cost=y-m[lc].x;
					y=m[lc].x;
					if(cost>r){
						cout<<b<<" ";
						break;
					}else{
						r-=cost;
						if(b>=m[lc].a){
							b+=m[lc].a;
							lc--;
						}else{
							dir=1;
							if(ls==lc){
								cout<<b<<" ";
								break;
							}else{
								ls=lc;
							}
						}
					}
				}
			}
		}
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
