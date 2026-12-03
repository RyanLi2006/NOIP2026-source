#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int T,a,b,c,inf=LLONG_MAX,ans,v[N];
vector<int>p;
int is_p(int x){
	int lim=sqrt(x);
	for(int i=2;i<=lim;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
int lcm(int x,int y){
	return __gcd(x,y)*x/__gcd(x,y)*y/__gcd(x,y);
}
void update(int k){
	int nw_a=(a/k+1)*k,x=nw_a-a;
	int nw_b=x+b;
	ans=min(ans,lcm(nw_a,nw_b));

}
void div(int k){
	for(int i=1;i<=N-10;i++){
		update(i);
	}
	update(1);
	update(k);
	int lim=sqrt(k);
	for(int i=2;i<=lim;i++){
		if(k%i==0){
			int mul=i;
			update(i);
			while(k%i==0){
				k/=i;
				mul*=i;
				update(mul);
			}
		}
	
	}
	if(k>1){
		update(k);
	}
}
void init(){
	ans=inf;
}
void INIT(){
	int n=1e6;
	for(int i=2;i<=n;i++){
		p.push_back(i);
		for(int j=2;j*i<=n;j++){
			v[i]=1;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	INIT();
	while(T--){
		init();
		cin>>a>>b;
		if(b<a)swap(a,b);
		int d=abs(a-b);
		if(d==0){
			cout<<a;
		}

		else {
			
			
				div(d);
				cout<<min(ans,lcm(a,b));
			
		}
		cout<<'\n';	
	}

}