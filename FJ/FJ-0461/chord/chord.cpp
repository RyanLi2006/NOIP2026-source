#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+5,inf=1e18;
int c,t,x,y,a,ans;
int get(int p,int q,int g){
	int qq=(q+g-1)/g*g;
	int pp=qq-q+p;
	__int128 res=pp/g*qq;
	if(res>=inf) res=inf;
	int res2=res;
	return res2;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x<y) swap(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		a=x-y;
		ans=inf; 
		for(int i=1;i*i<=a;i++){
			if(a%i==0){
				ans=min(ans,get(x,y,i));
				if(a/i!=i) ans=min(ans,get(x,y,a/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

