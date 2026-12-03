#include <bits/stdc++.h>
using namespace std;
long long c,T,t;
long long n,q;
long long k;
int const N = 5e5+10;
int const INF = 1e18;
bool face=true;
long long b[N],d[N];
struct asdf{
	long long strength,place;
}a[N];
int find(int left, int right, int goal){
	while(left<right&&right-left!=1){
		int mid = (left+right)/2;
		if(a[mid].place>goal)
			right = mid;
		else
			left = mid;
	}
	return right;
}
int lookfor(int left, int right, int ti, int str,int from,int k){
	while(left<right&&right-left!=1){
		int mid = (left+right)/2;
		if(d[mid]+b[from-1]>str||ti<k+a[mid].place-a[from].place)
			right = mid;
		else
			left = mid;
		return left;
	}
}
#define int long long
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=15&&c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1; i<=n; i++){
				cin>>a[i].strength;
				b[i] = b[i-1]+a[i].strength;
				d[i] = max(a[i].strength-b[i-1], d[i-1]);
			}
			for(int i=1; i<=n; i++){
				cin>>a[i].place;
			}
			for(int i=1; i<=q; i++){
				long long o, y;
				unsigned long long r;
				cin>>o>>y>>r;
				long long x = find(1,n,x);
				long long k = a[x].place-y;
				long long m = lookfor(1,n,r,o,x,k);
				cout<<o+b[m]-b[x-1]<<' ';
			}
			cout<<endl;
		}
	}
	else if(c>=18&&c<=19){
		while(T--){
			cin>>n>>q;
			for(int i=1; i<=n; i++){
				cin>>a[i].strength;
			}
			for(int i=1; i<=n; i++){
				cin>>a[i].place;
			}
			long long b,y;
			unsigned long long r;
			face = true;
			cin>>b>>y>>r;
			int num=1;
			if(y>a[n].place){
				cout<<b<<' ';
				continue;
			}
			int x = find(1,n,y);
			t = a[x-1].place-y;
			if(a[x].place-y>r)
				t = INF;
			while(t<=r&&x>=1&&x<=n){
				if(face)
					if(b<a[x].strength&&b<a[x-1].strength)
						t=INF;
				else
					if(b<a[x].strength&&b<a[x+1].strength)
						t=INF;
				if(b>=a[x].strength){
					b+=a[x].strength;
					num++;
					if(face){
						k = a[x+1].place-a[x].place;
						x++;
						if(x>n)
							t=INF;
					}
					else{
						k = a[x].place-a[x-1].place;
						x--;
						if(x<1)
							t=INF;
					}
				}
				else{
					face = !face;
					if(face){
						k = a[x+num].place-a[x].place;
						x+=num;
					}
					else{
						k = a[x].place-a[x-num].place;
						x-=num;
					}
				}
				t+=k;
			}
			cout<<b<<' ';
		}
		cout<<endl;
		for(int i=2; i<=q; i++)
			cout<<b<<endl;
	}
	else{
		while(T--){
			cin>>n>>q;
			for(int i=1; i<=n; i++){
				cin>>a[i].strength;
			}
			for(int i=1; i<=n; i++){
				cin>>a[i].place;
			}
			for(int i=1; i<=q; i++){
				long long b,y;
				unsigned long long r;
				face = true;
				cin>>b>>y>>r;
				int num=1;
				if(y>a[n].place){
					cout<<b<<' ';
					continue;
				}
				int x = find(1,n,y);
				t = a[x-1].place-y;
				if(a[x].place-y>r)
					t = INF;
				while(t<=r&&x>=1&&x<=n){
					if(face)
						if(b<a[x].strength&&b<a[x-1].strength)
							t=INF;
					else
						if(b<a[x].strength&&b<a[x+1].strength)
							t=INF;
					if(b>=a[x].strength){
						b+=a[x].strength;
						num++;
						if(face){
							k = a[x+1].place-a[x].place;
							x++;
							if(x>n)
								t=INF;
						}
						else{
							k = a[x].place-a[x-1].place;
							x--;
							if(x<1)
								t=INF;
						}
					}
					else{
						face = !face;
						if(face){
							k = a[x+num].place-a[x].place;
							x+=num;
						}
						else{
							k = a[x].place-a[x-num].place;
							x-=num;
						}
					}
					t+=k;
				}
				cout<<b<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
