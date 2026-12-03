#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int gcb(ll a,ll b){
	ll c = a%b;
	//cout<<c<<endl;
	if(c == 0)return b;
	else return gcb(b,c);
}

void solved(){
	ll a,b;
	cin>>a>>b;
	//if(a%b == 0)cout<<a<<endl;
	//else if(b%a == 0)cout<<b<<endl;
	if(a<b)swap(a,b);
	//cout<<gcb(a,b)<<endl;
	ll sum = 1e9;
	for(int x=0;x<=1000;x++){
		int m = (a+x) * (b+x) / gcb(a+x,b+x);
		if(m<sum)sum = m;
	}
	cout<<sum<<endl;

	
	return ;
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)solved();
	
	return 0;
} 
