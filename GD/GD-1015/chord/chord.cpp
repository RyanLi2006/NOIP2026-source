#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=3e5+9;
int c;
void solved(){
	ll a,b; cin>>a>>b;
	if(b<a) swap(a,b); 
	ll k=b%a;
	//int tot=0;
	ll ans=0;
	if(b-a==1) ans=(ll)a*b;
	else if(b-a<a) ans=a*b;
	else{
		while(k!=0){
			a++; b++;
			k=b%a;
			//tot++;
		}
		ans=b;
	}
	
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	int t; cin>>t;
	while(t--){
		solved();
	}
	return 0;
}
