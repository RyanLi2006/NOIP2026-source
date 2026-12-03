#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
long long ans=1e18;
inline long long gt_min_mul(long long gcd){
	if(a%gcd==0){
		return a;
	}else{
		return (a/gcd+1)*gcd;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=1e18;
		if(a<b){
			swap(a,b);
		}long long del=a-b;
		if(del==0){
			cout<<a<<"\n";
			continue;
		}for(long long i=1;i<=(long long)sqrt(del);i++){
			if(del%i!=0){
				continue;
			}
			long long cur_a=gt_min_mul(i);
			ans=min(ans,cur_a*(cur_a-del)/i);
			cur_a=gt_min_mul(del/i);
			ans=min(ans,cur_a*(cur_a-del)/(del/i));
		}cout<<ans<<"\n";
	}
	return 0;
}