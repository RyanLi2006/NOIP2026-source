#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+5;
ll n,q;
ll a[maxn];
ll x[maxn];
ll s[maxn];
ll mx[30][maxn];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mx[0][i]=a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	int tmp=__lg(n);
	for(int i=1;i<=tmp;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
		}
	}
	x[n+1]=2e18;
	x[0]=-2e18;
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		int flag=1;
		int r=upper_bound(x+1,x+1+n,y)-x;
		int l=r-1;
		t-=x[r]-y;
		int lstl=0,lstr=0;
		while(t>=0){
			if(flag){
				if(r>n)break;
				for(int i=tmp;i>=0;i--){
					if(r+(1<<i)-1>n)continue;
					if(mx[i][r]<=b){
						if(x[r+(1<<i)]-x[r]>t)continue;
//						cout<<i<<' '<<flag<<'\n';
						b+=s[r+(1<<i)-1]-s[r-1];
						t-=x[r+(1<<i)]-x[r];
						r+=(1<<i);
					}
				}
				if(b>=a[r]){
//					if(x[r]-x[r-1]>t)break; 
					b+=a[r];
					t-=x[r+1]-x[r];
					r++;
				}
				else{
					if(l==lstl&&r==lstr)break;
					lstl=l,lstr=r;
					flag=0;
					t-=x[r]-x[l];
				}
			}
			else{
				if(l<1)break;
				for(int i=tmp;i>=0;i--){
					if(l-(1<<i)+1<1)continue;
					if(mx[i][l-(1<<i)+1]<=b){
						if(x[l]-x[l-(1<<i)]>t)continue;
						b+=s[l]-s[l-(1<<i)];
						t-=x[l]-x[l-(1<<i)];
						l-=(1<<i);
					}
				}
				if(b>=a[l]){
//					if(x[l+1]-x[l]>t)break;
					t-=x[l]-x[l-1];
					b+=a[l];
					l--;
				}
				else{
					if(l==lstl&&r==lstr)break;
					lstl=l,lstr=r;
					flag=1;
					t-=x[r]-x[l];
				}
			}
		}
		cout<<b<<' ';
//		cout<<'\n';
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int j=1;j<=n;j++){
		cin>>x[j];
	}
	x[n+1]=1e18;
	x[0]=-1e18;
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		int flag=0;
		int r=upper_bound(x+1,x+1+n,y)-x;
		int l=r-1;
		t-=x[r]-y;
		int lstl=-1,lstr=-1;
		while(t>=0){
			if(flag==0){
				if(a[r]<=b){
					t-=x[r+1]-x[r];
					b+=a[r];
					r++;
				}
				else{
					if(l==lstl&&r==lstr)break;
					flag=1;
					t-=x[r]-x[l];
					lstl=l,lstr=r;
				}
			}
			else{
				if(a[l]<=b){
					t-=x[l]-x[l-1];
					b+=a[l];
					l--;
				}
				else{
					if(l==lstl&&r==lstr)break;
					flag=0;
					t-=x[r]-x[l];
					lstl=l,lstr=r;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=9)solve2();
		else solve();
	}

	return 0;
}
/*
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
