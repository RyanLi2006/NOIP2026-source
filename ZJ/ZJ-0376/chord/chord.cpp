#include<bits/stdc++.h>
using namespace std;
long long a,b,t,n;
long long ge(long long p,long long q){
	if(p%q==0) return q;
	else return ge(q,p%q);
}
void sov(long long x,long long y){
	if(x%y==0){
		cout<<x<<endl;
		return;
	}
	if(x-y==1){
		cout<<x*y<<endl;
		return;
	}
	long long z=x-y;
	if(y<z){
		long long p=1;
		for(int i=1; ; i++){
			
			if((z%i==0)){
				if(z/i>=y) p=i;
			}
			if(z/i<y) break;
		}
		cout<<x+((z/p)-y)<<"\n";
	}
	else{
		while(ge(y,z)==1){
			y++;
			x++;
		}
		cout<<x*y/ge(x,y)<<endl;
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t>>n;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=1; i<=n; i++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;;
			continue;
		}
		if(a<b) swap(a,b);

		sov(a,b);
	}
	
	
	return 0;
}