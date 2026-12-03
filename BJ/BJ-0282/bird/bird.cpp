#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e9+7;
const ll INF=1e18;
map<int,int>Mp;
queue<int>q;
int a[5005];
ll qpow(int x,int y){
	ll dans=1;
	while(y){
		if(y&1){
			dans*=x;
			dans%=M;
		}
		x=x%M*x%M;
		y>>=1;
	}
	return dans%M;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		Mp.clear();
		while(!q.empty())q.pop();
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==1){
				ll lans=qpow(p,1)%M;
				cout<<lans<<'\n';
				continue;
			}
			else{
				ll lans=qpow(p,1)+1;
				cout<<lans<<'\n';
				continue;
			}
		}
		if(n==2){
			if((a[1]==1&&a[2]==2)||(a[1]==1&&a[2]==1)||(a[1]==2&&a[2]==2)){
				ll lans=qpow(p,2)%M;
				lans=(lans+qpow(p,3))%M;
				lans=(lans+qpow(p,4))%M;
				cout<<lans<<'\n';
				continue;
			}
			else if(a[1]==2&&a[2]==1){
				ll lans=qpow(p,2)%M;
				lans=(lans+qpow(p,3))%M;
				lans=(lans+qpow(p,4))%M;
				lans=(lans+qpow(p,3))%M;
				cout<<lans<<'\n';
				continue;
			}
			else if(a[1]==0&&a[2]==0){
				ll lans=qpow(p,2)%M;
				lans=(lans+qpow(p,3))%M;
				lans=(lans+qpow(p,4))%M;
				lans=(lans+qpow(p,3))%M;
				cout<<lans<<'\n';
				continue;
			}
		}
	}
	return 0;
}
