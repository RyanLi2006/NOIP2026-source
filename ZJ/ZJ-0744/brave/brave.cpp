#include<bits/stdc++.h>//36?
#define int long long
using namespace std;
int c,t,n,q,b,y,r,f;
struct A{
	int a,z,q,h;
}x[1000010];
int findb(int l,int r,int xx){
	while(l+1<r){
		int mid=(l+r)/2;
		if(x[mid].z>xx)r=mid;
		else l=mid;
	}if(x[l].z>=xx)return l;
	if(x[r].z>=xx)return r;
	return n+1;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>x[i].a;
	}for(int i=1;i<=n;i++){
		cin>>x[i].z;
	}x[0].z=-1e18;
	x[n+1].z=1e18;
	while(q--){
		for(int i=1;i<=n;i++){
			x[i].q=i-1;
			x[i].h=i+1;
		}
		cin>>b>>y>>r;
		f=1;
		int i=findb(1,n,y);
		while(r>0){
//			cout<<i<<' ';
			if(r>=abs(x[i].z-y)){
				r-=abs(x[i].z-y);
				y=x[i].z;
			}else{
				y+=r*f;
				r=0;
				break;
			}int pd=0;
			if(x[i].a<=b){
				b+=x[i].a;
				x[x[i].q].h=x[i].h;
				x[x[i].h].q=x[i].q;
			}else{
				f=-f;
				pd=1;
			}
			if(f==1)i=x[i].h;
			else i=x[i].q;
			if(x[i].a>b&&pd==1){
				break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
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














#include<bits/stdc++.h>//36?
#define int long long
using namespace std;
int c,t,n,q,b,y,r,f;
struct A{
	int a,z,q,h;
}x[1000010];
int findb(int l,int r,int xx){
	while(l+1<r){
		int mid=(l+r)/2;
		if(x[mid].z>xx)r=mid;
		else l=mid;
	}if(x[l].z>=xx)return l;
	if(x[r].z>=xx)return r;
	return n+1;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>x[i].a;
	}for(int i=1;i<=n;i++){
		cin>>x[i].z;
	}x[0].z=-1e18;
	x[n+1].z=1e18;
	while(q--){
		for(int i=1;i<=n;i++){
			x[i].q=i-1;
			x[i].h=i+1;
		}
		cin>>b>>y>>r;
		f=1;
		int i=findb(1,n,y);
		while(r>0){
//			cout<<i<<' ';
			if(r>=abs(x[i].z-y)){
				r-=abs(x[i].z-y);
				y=x[i].z;
			}else{
				y+=r*f;
				r=0;
				break;
			}int pd=0;
			if(x[i].a<=b){
				b+=x[i].a;
				x[x[i].q].h=x[i].h;
				x[x[i].h].q=x[i].q;
			}else{
				f=-f;
				pd=1;
			}
			if(f==1)i=x[i].h;
			else i=x[i].q;
			if(x[i].a>b&&pd==1){
				break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}












*/