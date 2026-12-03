#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<ll ,ll >
#define p(i,j) make_pair(i,j)
#define DEBUG_CODE 0
#define DC DEBUG_CODE
#define DB if(DC)
#define NDB if(!DC)
#define DBC if(DC) cout<<
#define SP <<" "<<
#define EN <<"\n"<<
using namespace std;
const int N=2e6+10;
const ll mod=1e9+7;
ll n,m,x[N],y,t,b,fx=0,z,a[N],liv[N],l,r,cnt,ans,tmp,sum,tot,k,T,c,q,u,v,w;
ll binary_search(ll y){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<y) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
int main(){
	NDB{
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
	}
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>t;
			int yy=binary_search(y);
			if(yy==n){
				cout<<b;
				if(q) cout<<" "; 
				continue;
			}
			for(int i=1;i<=n;i++) liv[i]=1;
			fx=0;
			cnt=0;
			while(t>0){
				if(cnt>(n<<1)) break;
				if(!fx){
					if(yy<n&&x[yy+1]-y<=t){
						t-=x[yy+1]-y;
						yy++;
						y=x[yy];
						if(liv[yy]){
							if(a[yy]<=b){
								b+=a[yy];
								liv[yy]=0;
							}else{
								fx=1;
								cnt++;
							}
						}
					}else break; 
				}else{
					if(yy>0&&y-x[yy-1]<=t){
						t-=y-x[yy-1];
						yy--;
						y=x[yy];
						if(liv[yy]){
							if(a[yy]<=b){
								b+=a[yy];
								liv[yy]=0;
							}else{
								fx=0;
								cnt++;
							}
						}
					}else break;
				}
			}
			cout<<b;
			if(q) cout<<" "; 
		} 
		cout<<"\n";
	}

	return 0;
}
/*
20pts...
BYEBYE...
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


