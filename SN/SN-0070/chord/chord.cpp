#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int lcm(int a,int b){
	int m=__gcd(a,b);
	return a*b/m;
}
int f(int a,int b){
	if(a>b){
		swap(a,b);
	}
	int c=b-a;
	if(c==0)return a;
	queue<int>q;
	int ans=1e18;
	for(int i=1;i*i<=c;i++){
		if(c%i==0)q.push(i),q.push(c/i);
	}
	while(!q.empty()){
		int v=q.front();
		q.pop();
		int k1=a%v,k2=b%v;
		if(!k1)k1=v;if(!k2)k2=v;
		int m=a+v-k1,n=b+v-k2;
		ans=min(ans,lcm(n,m));
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		cout<<f(a,b)<<"\n";
	}
	return 0;
}
