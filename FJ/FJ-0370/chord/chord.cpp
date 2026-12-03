#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll a,b;
ll ans;
ll gcd(ll a,ll b){
	if(a<b)return gcd(b,a);
	if(b==1)return 1;
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>a>>b;
		ans=a/gcd(a,b)*b;
		ll d=abs(a-b);
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<'\n';continue;
		}
		
		int tmp=0;
		int aa=a,bb=b;
		for(ll i=d,j=1;i>=2;i=d/j,j++){
			//if(i)
			
			if(i!=tmp){
				tmp=i;
			
			if(d%i==0){
				aa=ceil((double)a/i)*i;
				bb=ceil((double)b/i)*i;
				ll g=gcd(aa,bb);
			
			ans=min(ans,aa/g*bb);
			//cout<<i<<' '<<g<<' '<<ans<<'\n'<<'\n';
			//if(g==min(a,b))break;
			if(clock()>(double)k/t*0.9*CLOCKS_PER_SEC)break;
			}	}		
		}
//		for(int i=2;d>1;){
//			if(d%i==0){
//				d/=i;
//			}else{
//				i++;
//			}
//		}
		cout<<ans<<'\n';
	}
} 
