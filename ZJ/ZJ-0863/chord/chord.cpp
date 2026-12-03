#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long ans = 0;
void get_val(long long i){
	long long x = (i-a%i)%i;
	ans = min(ans,(a+x)/i*(b+x));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,_;
	cin>>cid>>_;
	while(_--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";continue;
		}
		long long c = b-a;
		ans = a*b;
		for(long long i = 1;i*i<=c;i++){
			if(c%i==0){
				get_val(i);get_val(c/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}