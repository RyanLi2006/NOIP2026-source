#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],y,wz,begg;
long long b,t;
bool ok,sc;
int fd(int w){
	if(w<=x[1])
		return 1;
	int l=1,r=n,mid=(l+r)/2;
	while(l<r){
		if(x[mid]<w)
			l=mid;
		if(x[mid]>w)
			r=mid;
		if(x[mid]==w)
			return mid;
		mid=(l+r)/2;
		if(l==mid || r==mid)
			return r;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			cin>>b>>y>>t;
			begg=y;
			ok=0;
			sc=0;
			wz=fd(y);
			t-=(x[wz]-y);
			if(t<0 || y>x[n]){
				cout<<b<<' ';
				sc=1;
				continue;
			}
			y=x[wz];
			if(b>=a[wz]){
				b+=a[wz];
				while(wz<n){
					wz=fd(y+1);
					t-=(x[wz]-y);
					if(t<0){
						cout<<b<<' ';
						sc=1;
						break;
					}
					y=x[wz];
					if(b>=a[wz])
						b+=a[wz];
					else{
						ok=1;
						break;
					}
				}
			}
			else
				ok=1;
			if(ok){
				wz=fd(begg)-1;
				t-=(y-x[wz]);
				if(t<0 || wz<=0){
					cout<<b<<' ';
					sc=1;
					continue;
				}
				y=x[wz];
				if(b>=a[wz]){
					b+=a[wz];
					while(wz>0){
						wz=fd(y)-1;
						t-=(y-x[wz]);
						if(t<0 || wz<=0){
							cout<<b<<' ';
							sc=1;
							break;
						}
						y=x[wz];
						if(b>=a[wz])
							b+=a[wz];
						else{
							cout<<b<<' ';
							sc=1;
							continue;
						}
					}
				}
				else{
					cout<<b<<' ';
					sc=1;
					continue;
				}
			}
			if(!sc)
				cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],y,wz,zuo,you;
long long b,t;
bool ok,sc;
int fd(int w){
	if(w<=x[1])
		return 1;
	if(w>n)
		return n+1;
	int l=1,r=n,mid=(l+r)/2;
	while(l<r){
		if(x[mid]<w)
			l=mid;
		if(x[mid]>w)
			r=mid;
		if(x[mid]==w)
			return mid;
		mid=(l+r)/2;
		if(l==mid || r==mid)
			return r;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<' ';
				sc=1;
				continue;
			}
			zuo=y;
			you=y;
			ok=1;
			while(t>=0){
				if(ok){
					t-=(you-y);
					if(t<0){
						cout<<b<<' ';
						sc=1;
						break;
					}
					y=you;
					wz=fd(y+1);
					while(wz<=n){
						wz=fd(y+1);
						t-=(x[wz]-y);
						if(t<0){
							cout<<b<<' ';
							sc=1;
							break;
						}
						y=x[wz];
						you=x[wz];
						if(b>=a[wz])
							b+=a[wz];
						else{
							ok=0;
							break;
						}
					}
				}
				else{
					t-=(y-zuo);
					if(t<0){
						cout<<b<<' ';
						sc=1;
						break;
					}
					y=zuo;
					wz=fd(y)-1;
					while(wz>0){
						wz=fd(y)-1;
						t-=(y-x[wz]);
						if(t<0){
							cout<<b<<' ';
							sc=1;
							break;
						}
						y=x[wz];
						zuo=x[wz];
						if(b>=a[wz])
							b+=a[wz];
						else{
							ok=1;
							break;
						}
					}
				}
			}
			if(!sc)
				cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
*/
