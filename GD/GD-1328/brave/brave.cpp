#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int Ca,T,n,q;
ll a[N],x[N],b,y,r; 
bool del[N];
bool check(){
	for(int i=1;i<=n;i++) if(!del[i]) return 1;
	return 0;
}
void calc(){
	for(int i=1;i<=n;i++) del[i]=0;
	ll nowatk=b,nowpos=y,nowdir=1;
	while(r){
		if(!check()) break; 
		if(nowdir==1){
			if(nowpos>x[n]) break; 
			if(nowpos==x[n]&&del[n]) break;
			int nxt=upper_bound(x+1,x+n+1,nowpos)-x;
			while(del[nxt]&&nxt<=n) nxt++;
			if(x[nxt]-nowpos>r) break;
			else{
				r-=(x[nxt]-nowpos);
				nowpos=x[nxt];
				if(a[nxt]<=nowatk) nowatk+=a[nxt],del[nxt]=1;
				else nowdir=0;
			}
		}else{
			if(nowpos<x[1]) break;
			if(nowpos==x[1]&&del[1]) break;
			int nxt=lower_bound(x+1,x+n+1,nowpos)-x-1;
			if(nowpos>x[n]) nxt=n;
			while(del[nxt]&&nxt) nxt--;
			if(nowpos-x[nxt]>r) break;
			else{
				r-=(nowpos-x[nxt]);
				nowpos=x[nxt];
				if(a[nxt]<=nowatk) nowatk+=a[nxt],del[nxt]=1;
				else nowdir=1;
			}
		}
	} 
	cout<<nowatk<<' ';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>b>>y>>r,calc();
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>Ca>>T; 
	while(T--) solve();
	return 0;
} 
