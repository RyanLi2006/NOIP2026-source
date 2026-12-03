#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=5e5+5;
const int toping=1e9;
int n,m;
struct node{
	int p;
	long long h;
}a[N];
long long t;
void query(){
	node now;
	cin>>now.h>>now.p>>t; 
	int l=1,r=n,startp=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].p>=now.p){
			startp=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	if(startp==n+1){
		cout<<now.h;
		return ;
	}
	l=startp,r=startp-1;
	int lstl=-10,lstr=-10;
	for(int i=1;i<=44;i++){
		if(i%2){
			lstr=r;
			while(r<n){
				if(a[r+1].p-now.p<=t){
					t-=a[r+1].p-now.p;
					now.p=a[r+1].p;
					if(now.h>=a[r+1].h){
						r++;
						now.h+=a[r].h;
					}else{
						break;
					}
				}else{
					cout<<now.h;
					return ;
				}
			}
			if(r==n||(lstl==l&&lstr==r)){
				break;
			}
		} else{
			lstl=l;
			while(l>1){
				if(now.p-a[l-1].p<=t){
					t-=now.p-a[l-1].p;
					now.p=a[l-1].p;
					if(now.h>=a[l-1].h){
						l--;
						now.h+=a[l].h;
					}else{
						break;
					}
				}else{
					cout<<now.h;
					return ;
				}
			}
			if(l==1||(lstl==l&&lstr==r)){
				break;
			}
		}
	}
	cout<<now.h;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].h;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].p;
	}
	for(int i=1;i<=m;i++){
		query();
		cout<<' '; 
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
		cout<<'\n';
	}
	return 0;
}

