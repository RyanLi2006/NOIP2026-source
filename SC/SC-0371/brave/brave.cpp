#include<bits/stdc++.h>
using namespace std;
const int N=1e7+5;
long long zb[N],gj[N],s[N],a,f;
void solveC(){
	long long b,y,r;
	long long n=a;
	cin>>b>>y>>r;
	for(int i=1;i<=n;i++){
		s[zb[i]]=gj[i];
	}
	while(r>0){
		y++;
		r--;
		if(b>=s[y]){
			b+=s[y];
		}
		else{
			cout<<b<<' ';
			for(int i=1;i<=n;i++){
				s[zb[i]]=0;
			}
			return;
		}
	}
	cout<<b<<' ';
	for(int i=1;i<=n;i++){
		s[zb[i]]=0;
	}
	return;
}
void C(){
	long long n,q;
	cin>>n>>q;
	a=n;
	for(int i=1;i<=n;i++){
		cin>>gj[i];
	}
	for(int i=1;i<=n;i++){
		cin>>zb[i];
	}
	while(q--){
		solveC();
	}
	
}
void NOIP(){
	long long n;
	n=a;
	long long b,y,r;
	long long fx=0;
	cin>>b>>y>>r;
	for(int i=1;i<=n;i++){
		s[zb[i]]=gj[i];
	}
	y-=f;
	while(r>0){
		if(fx==0){
			if(y>zb[n]){
				cout<<b<<' ';
				for(int i=1;i<=n;i++){
					s[zb[i]]=0;
				}
				return;
			}
			y++;
			r--;
			if(b>=s[y]){
				b+=s[y];
				s[y]=0;
			}
			if(b<s[y]){
				fx=1;
			}
		}
		else{
			if(y<zb[1]){
				cout<<b<<' ';
				for(int i=1;i<=n;i++){
					s[zb[i]]=0;
				}
				return;
			}
			y--;
			r--;
			if(b>=s[y]){
				b+=s[y];
				s[y]=0;
			}
			if(b<s[y]){
				fx=0;
			}
		}
	}
	cout<<b<<' ';
	for(int i=1;i<=n;i++){
		s[zb[i]]=0;
	}
	return;
}
void solve(){
	long long n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>gj[i];
	}
	for(int i=1;i<=n;i++){
		cin>>zb[i];
	}
	f=zb[1];
	for(int i=1;i<=n;i++){
		zb[i]-=f;
	}
	a=n;
	while(q--){
		NOIP();
	}
	for(int i=1;i<=n;i++){
		gj[i]=0;
		zb[n]=0;
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	if(15<=c && c<=17){
		C();
		return 0;
	}
	while(t--){
		solve();
	}
	return 0;
}