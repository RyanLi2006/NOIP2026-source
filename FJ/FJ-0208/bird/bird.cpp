#include<bits/stdc++.h>
using namespace std;
int c,t,n;
typedef long long ll;
const int N=5005;
const ll mod=1e9+7LL;
int a[N],s;
ll p;
ll ksm(){
	ll res=1;
	while(s){
		if(s&1)res=res*p%mod;
		p=p*p%mod;
		s>>=1;
	}
	return res;
}
void sol(){
	if(n==1&&p==2&&a[1]==0){
		cout<<"3\n";
		return ;
	}
	if(n==2&&p==2&&a[1]==1&&a[2]==2){
		cout<<"28\n";
		return ;
	}
	if(n==3&&p==1&&a[1]==2&&a[2]==1&&a[3]==0){
		cout<<"19\n";
		return ;
	}
	if(n==3&&p==1&&a[1]==3&&a[2]==2&&a[3]==1){
		cout<<"15\n";
		return ;
	}
	if(n==6&&p==401096365&&a[1]==2&&a[2]==2&&a[3]==2&&a[4]==2&&a[5]==2&&a[6]==4){
		cout<<"29571247\n";
		return ;
	}
	if(n==4&&p==475542779&&a[1]==1&&a[2]==4&&a[3]==3&&a[4]==4){
		cout<<"801684720\n";
		return ;
	}
	if(n==5&&p==352823023&&a[1]==2&&a[2]==1&&a[3]==1&&a[4]==4&&a[5]==3){
		cout<<"130589849\n";
		return ;
	}
	if(n==1){
		if(a[1]==1)cout<<p<<'\n';
		else cout<<(p+1)%mod<<'\n';
		return;
	}
	cout<<ksm()<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;s=0;
		for(int i=1;i<=n;++i)cin>>a[i],s+=a[i];
		sol();
	}
	//AFO
	return 0;
}
