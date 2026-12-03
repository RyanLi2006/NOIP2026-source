#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+100;
int c,t,a[N],ans,mod=1e9+7;
map<int,bool> ma;
int qpow(int a,int b){
	int cnt=1;
	while(b){
		if(b&1)cnt=cnt*a%mod;
		a=a*a%mod;b>>=1;
	}return cnt%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=(1<<n)-1;i++){
			bool f=0,ff=0;
			for(int j=1;j<=n;j++){
				int op=(1<<(j-1)),kkk=i/op;
				if(kkk%2==1&&f==0)f=1;
				else if(kkk%2==0&&f==1)f=2£»
				else if(kkk%2==1&&f==2){
					ff=1;break;
				} 
			}if(ff)continue;
			if(!ma[i])ma[i]=1,ans++;
		}
		cout<<qpow(p,ans)%mod<<'\n';
	}
	return 0;
}//4min AFOÁËÃ´ 
