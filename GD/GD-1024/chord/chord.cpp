#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+9;

void solved(){
	ll a,b,cnt=1; cin>>a>>b;
	ll ans=0;
	if(a==b){
		ans=a;

	}else if(a-b==1||b-a==1){
		ans=a*b;

	}else if(a==1||b==1){
		ans=max(a,b);
	}else{
		for(int i=1;i<=a;i++){
			if((a%b==0)||(b%a==0)) continue;
			a++;
			b++;

		}

		ans=max(a,b);
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t,c; cin>>c>>t; while(t--)
	solved();
	return 0;
}
