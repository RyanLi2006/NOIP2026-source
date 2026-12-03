#include<bits/stdc++.h>
#define int long long
using namespace std;

int cid,T;
int a,b,c,ans,ccnt;

inline int mod(int x,int y){//quick_mod
	return x-((x/y)*y);
}

inline bool is_prime(int x){//check_prime(consider 1 is prime)
	if(x==1)return true;
	for(int i=2;i*i<=x;i++){
		if(mod(x,i)==0)return false;
	}
	return true;
}

void solve(int m,int s,int st){
	//cout<<m<<' '<<s<<' '<<st<<'\n';
	if(m==1){//only around(1000) cases
		int x=s-(mod(a,s));
		if(x==s)x=0;
		ans=min(ans,(a+x)/s*(b+x));
		return;
	}
	for(int i=st;i<=m;i++){//choose i as a zhi_yin_zi
		if(mod(m,i)!=0)continue;
		int k=m;
		int cnt=0;
		while(mod(k,i)==0){
			k/=i;//all_pick->for the next turn
			cnt++;
		}
		int aa=1;
		for(int j=0;j<=cnt;j++){//this zhi_yin_zi choosed_j_times
			solve(k,s*aa,i+1);
			aa*=i;
		}
		return;
	}
}

inline int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,mod(a,b));
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	//freopen//freopen//freopen
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>T;
	while(T--){
		cin>>a>>b;
		if(b>a)swap(a,b);
		c=a-b;
		if(c==0){
			cout<<a<<'\n';
			continue;
		}else if(is_prime(c)){
			int x=c-(mod(a,c));
			if(x==c)x=0;
			cout<<min(a*b,(a+x)/c*(b+x))<<'\n';
			continue;
		}else{
			ans=LONG_LONG_MAX;
			int x=c-(mod(a,c));
			if(x==c)x=0;
			solve(c,1,2);
			cout<<min(min(ans,a*b/gcd(a,b)),(a+x)/c*(b+x))<<'\n';
		}
	}
	
	//remember to pick the minnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnn number!
	//remember to pick the minnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnn number!
	//remember to pick the minnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnn number!
	//remember to pick the minnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnn number!
	//remember to pick the minnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnn number!
	//remember to pick the minnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnnn number!
	
	return 0;
}
