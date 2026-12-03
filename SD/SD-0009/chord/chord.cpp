#if 0
g++ -std=c++14 -pipe -Wall -Wextra $0 $* -o${0%.*} && time ./${0%.*}
exit
#endif

#include<bits/stdc++.h>
#define deb(a...) [&](auto...b){char s[]=" , ,"#a;strtok(s,",");((cerr<<strtok(0,",")<<" = "<<(b)<<"; "),...)<<endl;}(__LINE__,a)
#define i64 int64_t
#define int i64
using namespace std;

int a,b;
basic_string<int> calc_d(int x){
	basic_string<int>res;
	for(int i=1;i*i<=x;++i){
		if(x%i==0){
			res+=i;
			if(x%i!=x/i)res+=x/i;
		}
	}return res;
}

void sol(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int d=b-a;
	if(!d){
		cout<<a<<'\n';return;
	}
	int ans=a*b;
	for(int c:calc_d(d)){
		//c | b+t
		int t=(c-(b%c))%c;

		ans=min(ans,(a+t)*(b+t)/c);
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--)sol();
}