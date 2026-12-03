#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
int n,q;
ll a[N];
int x[N],yuan[N];

void solveAr(){
	while(q--){
		ll b,r;
		ll y;
		cin>>b>>y>>r;
		int nn=upper_bound(x+1,x+n+1+1,y)-x;
		for(int i=1;i<=n;i++) a[i]=yuan[i];
		int f=1;
		while(r){
			if(nn>n||nn<1) break;
			if(abs(x[nn]-y)<=r){
				if(b>=a[nn]){
					b+=a[nn],a[nn]=0;
				}
				else f=-f;
				r-=abs(x[nn]-y);
				y=x[nn];
			}
			else{
				r=0;
			}
			nn+=f;
			if(nn>n||nn<1) break;
		}
//		cout<<b<<" ";
		cout<<b;
		if(q) cout<<" ";
	}	
	cout<<"\n";
}
ll mk[N],sum[N];
void solveC(){
	ll now=0;
	for(int i=1;i<=n;i++) mk[i]=sum[i]=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		if(now<a[i]){
			mk[i]=mk[i-1]+a[i]-now;
			now=a[i];
		}
		else mk[i]=mk[i-1];
		now+=a[i];
	}
	while(q--){
		ll b,r;
		ll y;
		cin>>b>>y>>r;		
		ll tmp=y+r;
		tmp=min(tmp,(ll)(1e9)+4);
		int nn=upper_bound(x+1,x+n+1+1,tmp)-x;
		nn--;
		int ans=upper_bound(mk+1,mk+nn+1,b)-mk;
		ans--;
//		cout<<"na"<<nn<<" "<<ans<<"\n";
		cout<<b+sum[ans];
		if(q) cout<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			yuan[i]=a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1e9;
		x[n+1]+=5; 
		if(c==1||c==4||c==5||c==6){
			solveAr();
		}
		else if(c>=15&&c<=17){
			solveC(); 
		}
		else solveAr();
	}
	return 0;
}
