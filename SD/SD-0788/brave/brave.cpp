#include<iostream>
#include<cmath>
#include<map>
#include<vector>
using namespace std;
long long c,t,a[500005],x[500005],f[2000005],b[500005],w[500005],ww[500005],n,q;
map<long long,long long>mp,mp2;
vector<long long>g;
void solve3(){
	long long bb,yy,rr;
	cin>>bb>>yy>>rr; 
	rr=rr-(x[1]-yy);
	if(rr<0){
		cout<<bb<<" ";
		return;
	}
	long long xx=lower_bound(x+1,x+n+1,rr+x[1]+1)-x-1;
	if(ww[xx]<=bb){
		cout<<b[xx]+bb<<" ";
		return;
	}
	long long xxx=lower_bound(ww+1,ww+xx+1,bb+1)-ww-1;
	cout<<b[xxx]+bb<<" ";
}
void solve2(){
	long long bb,yy,rr;
	cin>>bb>>yy>>rr;
	long long u=1;
	for(long long i=1;i<=rr;i++){
		yy=yy+u;
		if(mp[yy]<=0){
			continue;
		}
		if(mp[yy]<=bb){
			bb=bb+mp[yy];
			mp[yy]=-mp[yy];
			g.push_back(yy);
		}
		else{
			u=-u;
		}
		
	}
	for(;;){
		if(g.size()==0){
			break;
		}
		mp[g[g.size()-1]]=-mp[g[g.size()-1]];
		g.pop_back();
	}
	cout<<bb<<" ";
}
void solve(){
	cin>>n>>q;  
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
		
	}
	for(long long i=1;i<=n;i++){
		cin>>x[i];mp[x[i]]=a[i];
		w[i]=a[i]-b[i-1];
		ww[i]=max(ww[i-1],w[i]);
		mp2[x[i]]=i;
	}
	
	for(long long i=1;i<=q;i++){
		if(c<=6){
			solve2();
		}
		else{
			solve3();
		}
		
	}
	for(long long i=1;i<=n;i++){
		mp[x[i]]=0;
		mp2[x[i]]=0;
		x[i]=0;a[i]=0;w[i]=0;ww[i]=0;
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		solve();
	}
	
} 
