

#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
#define ll long long
const int maxn=5005;
int a[maxn];
int c,T,n,q,p;
ll ans;
int xiao(){return c==1||c==2||c==6;}
int A(){return c==3;}
int B(){return c==4||c==5||c==10||c==13||c==12||c==21||c==20; }
int C(){return c==14;}
int CD(){return c==22;}
int D(){ return c==11||c==15||c==16||c==23;}
int power(int a,int b){
	if(b==0) return a%mod;
	if(b%2==0){
		return power(a*a,b/2)%mod;
	}
	else {
		return ((ll)power(a*a,b/2)*a)%mod;
	}
}//ok

void dfs(int dep){
	
}
void sol(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(A()){
		//ans=power(p,n*(n-1)+1);
		for(int i=1;i<=n;i++){
			ans+=power(p,((i)*(n-i+1)-1));
			ans%=mod;
		}
	}//
	else if(B()){
		
	}
	else if(C()){
		
	}
	else if(CD()){
		
	}
	else if(D()){
		
	} 
	else if(xiao()){
		dfs(1);
	}
	else if(p==mod) ans=0;
	cout<<ans<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) sol();

    return 0;
}
