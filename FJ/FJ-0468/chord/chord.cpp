#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int t,a,b,c,nm,num[25],cnt[25],ans;
inline void f(int x,int k){
	if(x>nm){
		int x=(k-a%k)%k;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		return;
	}
	f(x+1,k);
	for(int i=1;i<=cnt[x];i++){
		k*=num[x];
		f(x+1,k);
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> t >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		c=b-a,nm=0;
		for(int i=2;i*i<=c;i++){
			if(c%i) continue;
			num[++nm]=i;
			while(c%i==0){
				cnt[nm]++,c/=i;
			}
		}
		if(c>1){
			num[++nm]=c;
			cnt[nm]=1;
		}
		ans=a/__gcd(a,b)*b;
		f(1,1);
		cout<<ans<<"\n";
	}
	return 0;
}
