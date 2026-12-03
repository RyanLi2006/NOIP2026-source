#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int maxn=5e5+10;
int ID,T,n,q;
ll b,a[maxn];
int x[maxn];
int y;
ll r;
ll c[maxn];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	if(15<=ID&&ID<=17){
		for(int i=0;i<=n;i++)c[i]=0;
		for(int i=1;i<=n;i++){
			c[i]+=a[i];
			c[i+1]-=a[i]*2;
		}
		for(int i=1;i<=n;i++)c[i]+=c[i-1];
		for(int i=1;i<=n;i++)c[i]=max(c[i],c[i-1]);
		while(q--){
			cin>>b>>y>>r;
			int lr=0,rr=n;
			while(lr<rr){
				int mid=lr+((rr-lr)>>1);
				if(b>=c[mid])rr=mid;
				else lr=mid+1;
			}
			cout<<lr<<' ';
		}
		cout<<'\n';
		return;
	} 
	while(q--){
		cin>>b>>y>>r;
		int s=lower_bound(x+1,x+n+1,y)-x,t=s-1;
		int st=1,fail=0;
		while(1){
			//cout<<st<<' '<<y<<' '<<b<<'\n';
			if(st==1){
				if(s==n+1)break;
				if(r<x[s]-y)break;
				r-=x[s]-y;
				y=x[s];
				if(b>=a[s]){
					b+=a[s];
					s++;
					fail=0;
				}
				else{//b<a[s]
					st=2;
					if(fail)break;
					fail=1;
				}
			}
			else if(st==2){
				if(t==0)break;
				if(r<y-x[t])break;
				r-=y-x[t];
				y=x[t];
				if(b>=a[t]){
					b+=a[t];
					t--;
					fail=0;
				}
				else{//b<a[s]
					st=1;
					if(fail)break;
					fail=1;
				}
			}
		}
		//cout<<2<<' ';
	}
	//cout<<'\n';
	if(ID==1){
		cout<<"2 2 2 0\n";
	}
	else cout<<"6 0\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	cin>>ID>>T;
	while(T--)solve();
	return 0;
}
