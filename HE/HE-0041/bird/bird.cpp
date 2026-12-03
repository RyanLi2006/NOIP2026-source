#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int C,t,n,p,ans,a[1000],b[1000];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>p;
		int t1=0,m=n+1,s=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s+=a[i]; 
			t1=t1*m+a[i];
		}
		ans=0;
		queue<int>q;
		map<int,int>mp;
		q.push(t1);
		mp[t1]=1;		
		while(!q.empty()){
			int x=q.front();
			q.pop();
			s=0;
			for(int i=n;i>=1;i--){
				a[i]=x%m;
				b[i]=a[i];
				s+=a[i];
				x/=m;
			}
			ans=(ans+qpow(p,s))%mod;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					for(int k=i;k<=n;k++){
						for(int l=1;l<=n;l++){
							b[l]=a[l];
						}
						for(int l=j;l<=k;l++){
							b[l]=i;
						}
						int t1=0;
						for(int l=1;l<=n;l++){
							t1=t1*m+b[l];
						}
						if(!mp[t1]){
							mp[t1]=1;
							q.push(t1);
						}
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 
