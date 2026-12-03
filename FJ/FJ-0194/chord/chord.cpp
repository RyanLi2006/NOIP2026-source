#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+15,inf=1e18+50;
int c,t,a,b,yz[N],cnt=0,ans=0;
void init(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			while(x%i==0){
				x/=i;
				
			}
			yz[++cnt]=i;
		}
		
	}
	yz[++cnt]=x;
	return ;
}
int gcd(int a,int b){
	
	if(a<b) return gcd(b,a); 
	if(a%b==0) return b; 
	if(a==0) return inf;
	if(b==0){
		return a;
	}
	return gcd(a/b,a%b);
}
map<int,bool> vis;
void f(int x,int k){
	if(vis[x]) return ;
	vis[x]=1;
	if(x<1) return ;
	if(x<k) return ;
	ans=min(ans,x-k);
	for(int i=1;i<=cnt;i++){
		f(x/yz[i],k);
		
	}
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		//cout<<a<<" "<<b<<" 1<"<<endl;
		cnt=0;
		
		vis.clear();
		init(a-b);
		
		
		
		ans=inf;
		int sum=1;
		f(a-b,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		
		if(ans!=inf){
			cout<<a+ans<<'\n';
			continue;
		}
		else {
			cout<<a*b<<'\n';
		}
		
		
		
	}
	return 0;
}
