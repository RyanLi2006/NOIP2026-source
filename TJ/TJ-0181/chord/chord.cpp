#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c;
int a,b;
void work(){
	cin>>a>>b;
	int x=max(a,b);
	int y=min(a,b);
	if(x==y){
		cout<<x<<'\n';
		return;
	}
	if(x-y==1){
		cout<<x*y<<'\n';
		return;
	}
	int k=x-y;
	int ans=1e18+5;
	if(c>=16&&c<=18){
		int i=1;
		if(!(k%i)){
			int t=k/i;
			int m;
			if(!(y%t)){
				m=0;
			}else{
				m=t-(y-y/t*t);
			}
			int res=(x+m)*(y+m)/t;
			if(res<=ans){
				ans=res;
			}
		}
		i=k;
		if(!(k%i)){
			int t=k/i;
			int m;
			if(!(y%t)){
				m=0;
			}else{
				m=t-(y-y/t*t);
			}
			int res=(x+m)*(y+m)/t;
			if(res<=ans){
				ans=res;
			}
		}
		cout<<ans<<'\n';
		return;
	}
	bool flag=false;
	for(int i=1;i<=k;i++){
		if(!(k%i)){
			int t=k/i;
			int m;
			if(!(y%t)){
				m=0;
			}else{
				m=t-(y-y/t*t);
			}
			int res=(x+m)*(y+m)/t;
			if(res<=ans){
				ans=res;
			}else{
				break;
			}
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--){
		work();
	}
	return 0;
}
