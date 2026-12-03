#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a[500010],x[500010];
int c,t;
ll n,q,b,r;
int y,f=1;
int find(int y){
	int l=1,r=n,pos;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=y){
			pos=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return pos;
}
ll challenged(ll b,int y,ll r,int f){
	map<int,bool>ma;
	while(r){
		if(f==1){
			int pos=find(y);
			for(int i=pos;i<=n-1;i++){
				if(x[i]>y){
					if(ma[i]){
						continue;	
					}
					r-=min(r,llabs(x[i]-y));
					if(a[i]<=b){
						b+=a[i];
						ma[i]=true;
					}else{
						y=x[i];
						f=-1;
						break;
					}
					y=x[i];
				}
			}
		}else if(f==-1){
			int pos=find(y);
			for(int i=pos;i>=0;i--){
				if(x[i]<y){
					if(ma[i]){
						continue;	
					}
					r-=min(r,llabs(x[i]-y));
					if(a[i]<=b){
						b+=a[i];
						ma[i]=true;
					}else{
						f=1;
						y=x[i];
						break;
					}
					y=x[i];
				}
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[0]=INT_MIN;
		a[n+1]=INT_MIN;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=INT_MIN;
		x[n+1]=INT_MAX;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			f=1;
			cout<<challenged(b,y,r,f)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
