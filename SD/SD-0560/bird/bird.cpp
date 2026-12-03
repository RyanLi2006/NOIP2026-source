#include<bits/stdc++.h>
using namespace std;
const int q=1e9+7;
map<int,int> mp;
long long pow_(int a,int b){
	long long c=1;
	while(b){
		if(b&1){
			c=a*c%q;
		}
		a=a*a%q;
		b>>=1;
	}
	return c%q;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		int n,p,s,a;
		cin>>n>>p;
		s=0;
		for(int i=1;i<=n;i++){
			cin>>a;
			s+=a;
			s*=10;
		}s/=10;int v,ans=0;
		mp[s]=1;
		int t=0;
		while(s!=0){
			t+=s%10;
			s/=10;
		}
		ans=(ans+pow_(p,t))%q;
		for(int k=1;k<=n;k++){
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					for(int x=l;x<=r;x++){
						v=s/pow_(10,r);
						for(int d=l;d<=r;d++){
							v*=10;
							v+=x;
						}
						v+=s%pow_(10,l-1);
						if(mp[v]!=1){
							mp[v]=1;
							int t=0;
							while(v!=0){
								t+=v%10;
								v/=10;
							}
							ans=(ans+pow_(p,t))%q;
						}										
					}
				}
				
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
