#include<bits/stdc++.h>
using namespace std;
#define int long long

int id,T,a,b,c,ans;

int lcm(int x,int y){
	return x*y/__gcd(x,y);
}

void chk(int i){
	int tmpa=(a+i-1)/i;
	int tmpb=(b+i-1)/i;
	ans=min(ans,lcm(tmpa*i,tmpb*i));
	return;
}

void sol(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			chk(i);
			chk(x/i);
		}
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		ans=0;
		cin>>a>>b; //Áîb´ó 
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(__gcd(a,b)==a){
			cout<<b<<"\n"; 
			continue;
		}
		c=b-a;
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		ans=lcm(a,b);
		sol(c);
		cout<<ans<<"\n";
	} 
	return 0;
}
