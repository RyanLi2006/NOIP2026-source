#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=500005;
int c,t,n,q;
ll a[N],qu[N],mx=0;
vector <int> x;

ll b,y,r,k;
bool f[N],cnt[N];

void solve(){
	ll d=1,red=1e9+9;
	while(r){
		if(k>=n || k<=-1) return;
		if(cnt[k] && b<a[k]) return;
		
		if(abs(x[k]-y)<=r){
			r-=abs(x[k]-y);
			if(b>=a[k]){
				if(f[k]){
					b+=a[k];
					f[k]=0;
				}
				y=x[k];
				k+=d;
			}
			else{
				cnt[k]=1;
				y=x[k];
				d=-d;
				if(red==1e6+9){
					red=k;
					k+=d;
				}
				else{
					swap(k,red);
				}
			}
			
		}
		else return;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			int xx;
			cin>>xx; 
			x.push_back(xx);
		}
		
		
		
		while(q--){
			for(int j=0;j<=n;j++) f[j]=1,cnt[j]=0;
			
			cin>>b>>y>>r;
			k=upper_bound(x.begin(),x.end(),y)-x.begin();
			
			solve();
			cout<<b<<" ";
		}
		cout<<"\n";
		x.clear();
	}
	
	return 0;
}



/*
*/
