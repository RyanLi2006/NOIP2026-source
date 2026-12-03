#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 1e9
ll c,t,a[500005],x[500005];
bool vis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t--){
		ll n,q;
		cin >> n >> q;
		for(ll i = 0;i<n;i++){
			cin >> a[i];
		}
		for(ll i = 0;i<n;i++){
			cin >> x[i];
		}
		while(q--){
			ll b,y,r,l;
			bool m=true,h=false;
			cin >> b >> y >> r;
			for(ll i=0;i<n;i++){
				vis[i]=false;
			}
			if(y>x[n-1]){
				cout << b << ' ';
				continue;
			}else if(y<x[0]){
				l=0;
				r-=x[0]-y;
			}else for(ll i = 1;i<n;i++){
				if(y>x[i-1]&&y<x[i]){
					l=i;
					r-=x[i]-y;
					break;
				}
			}
			ll ct=0;
			while(1){
				if(r<0)break;
				if(l==-1&&!m)break;
				if(l==n&&m)break;
				if(vis[l]){
//					cout << "s " << l << ' ' << b;
					if(m){
						l++;
						r-=x[l]-x[l-1];
					}
					else{
						l--;
						r-=x[l+1]-x[l];
					}
//					cout << ' ' << r << endl;
				}else if(a[l]>b){
//					cout << "d " << l << ' ' << b << ' ';
					if(h)break;
					h=true;
					m=!m;
					if(m){
						l++;
						r-=x[l]-x[l-1];
					}
					else{
						l--;
						r-=x[l+1]-x[l];
					}
//					cout << r << endl;
				}else{
					ct++;
					h=false;
					vis[l]=true;
					b+=a[l];
//					cout << "v " << l << ' ' << b;
					if(m){
						l++;
						r-=x[l]-x[l-1];
					}
					else{
						l--;
						r-=x[l+1]-x[l];
					}
					if(ct==n)break;
//					cout << ' ' << r << endl;
				}
			}
//			cout << b << endl;
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}
