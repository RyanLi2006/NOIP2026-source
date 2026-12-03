#include <iostream>
#include <cstdio>
#include <algorithm>
#define lnl long long
using namespace std;
lnl n,m,ddep,f[105],ftot;
lnl gcdd(lnl x,lnl y){
	if(y==0){return x;}
	return gcdd(y,x%y);
}
void solve(){
	int i,j;
	lnl res,x,y,z;
	cin>>n>>m;
	if(n>m){swap(n,m);}
	ddep=m-n;
	if(n==m){
		cout<<n<<'\n';
		return;
	}
	if(ddep==1){
		cout<<1ll*n*m<<'\n';
		return;
	}
	if(n>ddep){
		x=n%ddep;
		y=ddep-x;
		if(y==ddep){y=0;}
		n+=y;m+=y;
		cout<<1ll*m/gcdd(n,m)*n<<'\n';
		return;
	}
	ftot=0;
	for(i=1;1ll*i*i<=ddep;i++){
		if(ddep%i==0){
			ftot++;
			f[ftot]=i;
			if(1ll*i*i!=ddep){
				ftot++;
				f[ftot]=ddep/i;
			}
		}
	}
	sort(f+1,f+ftot+1);
	for(i=1;i<=ftot;i++){
		if(n<=f[i]){
			m+=f[i]-n;
			n+=f[i]-n;
			cout<<1ll*m/gcdd(n,m)*n<<'\n';
			return;
		}
	}
	cout<<"???";exit(0);
}
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		solve();
	}
	return 0;
}
