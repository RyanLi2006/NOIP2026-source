#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
int c,T,N,P,a[20],Ans;bool is[20];
int qpow(int d,int p){
	int res=1;
	while(p){
		if(p&1)res=(res*d)%MOD;
		d=(d*d)%MOD;
		p>>=1;
	}
	return res%MOD;
}
void dfs(int a[20]){
	for(int i=0;i<N;i++){
		for(int st=0;st<=(1<<N);st++){
			bool ok=1;
			for(int j=0;j<N;j++){
				if(st&(1<<j)&&is[j]){
					ok=0;break;
				}
			}
			if(!ok)break;
			for(int j=0;j<N;j++){
				if(st&(1<<j)){
					a[j]=i+1;
					is[j]=1;
				}
			}
			int cnt=0;
			for(int j=0;j<N;j++){
				cnt+=a[j]; 
			}
			Ans=(Ans+qpow(P,cnt))%MOD;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>N>>P;Ans=0;
		for(int i=0;i<N;i++){
			cin>>a[i];
		}
		dfs(a);
		cout<<Ans<<endl;
	}
	return 0;
}
