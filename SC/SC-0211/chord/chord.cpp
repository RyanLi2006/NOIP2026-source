#include<bits/stdc++.h>
using namespace std;
long long a,b,d;
long long ans;

//subtask1-2
void solve1(){
	long long x,y;
	long long bias=a*b,cur=0;
	ans=bias;
	for(int k=0;a+k<=bias;k++){
		x=a+k,y=b+k;
		cur=x/__gcd(x,y)*y;
		ans=min(ans,cur);
	}
	cout<<ans<<'\n';
}
//subtask 5
void solve2(){
	long long k=(a%d==0)? d:a%d;
	long long x=a+(d-k),y=b+(d-k);
	ans=x/__gcd(x,y)*y;
	cout<<ans<<'\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int c,T;cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		//特判 subtask3
		if(d==0){
			cout<<a<<'\n';continue;
		}
		if(d==1){
			ans=a*b;
			cout<<ans<<'\n';continue;
		}
		if(a==1){
			cout<<b<<'\n';continue;
		}
		
		if(c<=9) solve1();
		else solve2(); 
		
	}
	
	return 0;
} 