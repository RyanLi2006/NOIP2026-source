#include<bits/stdc++.h>
using namespace std;
typedef long long lint;

lint a,b;

int gcd(lint p,lint q){
	if(!q) return p;
	return gcd(q,p%q);
}

int isp(lint n){
	if(n<=1) return 0;
	if(n==2) return 1;
	for(int i=1;i<=n/i;i++){
		if(n%i==0) return 0;
	}return 1;
}

void sol(){
	lint d,g; cin>>a>>b;
	if(a<b) swap(a,b);
	d=a-b; g=gcd(a,b);
	
	
	if(a%b==0||g!=1){
		cout<<a*b/g;
	}
	else if(d==1||isp(d)){
		cout<<a*b;
	}
	else{
		int i=2;
		while(b<d/i){
			while(b<d/i&&d%i==0) d/=i;
			i++;
		}i=2;
		while(a>d*i) i++;
		cout<<d*i;
	}
	cout<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	
	int t,idt; cin>>idt>>t;
	while(t--) sol();
	
	return 0;
}