#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+1;
vector<bool>isp(N,1);
vector<ll>p;
int cur=0;
void init(){
	isp[0]=0;
	isp[1]=0;
	for(int i=2;i<N;i++){
		if(isp[i]){
			p.push_back(i);
			for(int j=i*2;j<N;j+=i){
				isp[j]=0;
			}
		}
	}
}
ll min_fac(ll x){
	for(int i=0;i<p.size();i++){
		ll pp=p[i];
		if(x%pp==0)return pp;
		if(pp>sqrt(x))break;
	}
	return x;
}
ll dfs(ll a,ll b){
	ll g=__gcd(a,b);
	a/=g,b/=g; 
	ll dif=b-a;
//	cout<<"a"<<a<<" b"<<b<<" dif"<<dif<<" g"<<g<<"\n";
	if(dif==0)return g*b;
	if(dif==1)return g*a*b;
	if(a==1)return g*b;
	ll f=min_fac(dif);
	ll da=a/f,db=b/f;
	ll ra=(da+1)*f,rb=(db+1)*f; 
	return g*dfs(ra,rb);
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		cout<<dfs(a,b)<<endl;
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
