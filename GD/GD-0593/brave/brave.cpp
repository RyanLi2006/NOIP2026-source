#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+5;
int a[N],x[N];
ll p[N],s[N];
int nd1[N],nd2[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-2e9,x[n+1]=2e9;
		p[0]=0,s[n+1]=0;
		for(int i=1;i<=n;i++){
			p[i]=p[i-1]+a[i];
			nd1[i]=a[i]-p[i-1];
		}
		for(int i=n;i>=1;i--){
			s[i]=s[i+1]+a[i];
			nd2[i]=a[i]-s[i+1];
		}
		while(q--){
			int y;
			ll b,tm;
			cin>>b>>y>>tm;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int r=upper_bound(x+1,x+n+1,y)-x;
			int l=r-1;
			bool fl=1,fr=1;
			
			//cout<<l<<' '<<r<<'\n';
			while(1){
				int lx=l,rx=r;
				if(fr){
					fr=0;
					tm-=x[r]-y;
					if(tm<0){
						cout<<b<<' ';
						break;
					}
				}
				if(tm<=0){
					cout<<p[r-1]-p[l]+b<<' ';
					break;
				}
				while(r<=n && p[r-1]-p[l]+b>=a[r]){
					r++;
					if(tm<x[r+1]-x[r]){
						break;
					}
					tm-=x[r+1]-x[r];
					//cout<<r<<' '<<tm<<'\n';
				}
				//cout<<l<<' '<<r<<'\n';
				if(fl){
					fl=0;
				}
				tm-=x[r]-x[l];
				if(tm<=0){
					cout<<p[r-1]-p[l]+b<<' ';
					break;
				}
				tm-=x[r]-x[l];
				while(l>=1 && p[r-1]-p[l]+b>=a[l]){
					l--;
					if(tm<x[l]-x[l-1]){
						break;
					}
					tm-=x[l]-x[l-1];
				}
				//cout<<l<<' '<<r<<'\n';
				
				if(tm<=0){
					cout<<p[r-1]-p[l]+b<<' ';
					break;
				}
				tm-=x[r]-x[l];
				if(l==lx && r==rx){
					cout<<p[r-1]-p[l]+b<<' ';
					break;
				}
				
			}
			//cout<<"aaa\n";
		}
		cout<<'\n';
	}
	return 0;
}
/*

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
