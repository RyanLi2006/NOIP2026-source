#include<bits/stdc++.h>
#define int long long
using namespace std;
const int T=105,N=1e9+5;

int getl(int x,int p){
	if(x%p==0)return x;
	else return p*(x/p+1);
}

int solve(int a,int b){
	if(a>b)swap(a,b);
	if(a==b)return a; 
	int rt=a*b,dif=b-a;
	for(int i=1;i*i<=dif;i++){
		if(dif%i)continue;
		int x=getl(a,i),y=b+(x-a);
		rt=min(rt,x*y/i);
		x=getl(a,dif/i),y=b+(x-a);
		rt=min(rt,x*y/(dif/i));
	}
	return rt;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int x,y;cin>>x>>y;
		cout<<solve(x,y)<<'\n';
	}
	return 0;
} 
