//SN-0145 西安市雁塔区第二中学 田青林 
#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>

#define endl '\n'
using namespace std;
using ll=unsigned long long;

ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	ll g=gcd(x,y);
	return g*(x/g)*(y/g);
}

void solve(){
	ll a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	//cout<<a<<"  "<<b<<endl;
	ll tmp=b-a;
	if(tmp==0){
		cout<<a<<endl;
		return;
	}else if(tmp==1){
		cout<<a*b<<endl;
		return;
	}
	ll g=0;
	// if(g==1){
	// 	//g=min(a,tmp);
	// 	ll x=tmp-a;
	// 	cout<<lcm(a+x,b+x)<<endl;
	// 	return;

	// }
	
	if(tmp<a){
		for(int i=0;;i++){
			if((a+i)%tmp==0){
				g=a+i;
				break;
			}
		}
	}else{
		for(int i=0;;i+=1){
			if(tmp%(a+i)==0){
				g=a+i;
				break;
			}
		}
	}
	

	ll x = g-a;
	//cout<<x<<" "<<g<<" "<<a  <<" "<< tmp <<endl;
	cout<<lcm(a+x,b+x)<<endl;

	

}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)solve();
	 //ll a,b;cin>>a>>b;
	 //cout<<gcd(a,b)<<" "<<lcm(a,b)<<endl;
	return 0;
}
