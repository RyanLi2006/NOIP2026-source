#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=20;
const ll INF=1e18;
ll a,b,used;
ll zs[N],cnt[N],u;
ll gcd(ll s1,ll s2){
	return s2==0?s1:gcd(s2,s1%s2);
}
ll lcd(ll s1,ll s2){
	ll c=gcd(s1,s2);
	return s1*s2/c;
}
void find(ll s1){
	for(ll i=2;i*i<=s1;i++){
		if(s1%i==0){
			zs[++u]=i;
			while(s1%i==0){
				cnt[u]++;
				s1/=i;
			}
		}
	}
	if(s1!=1)zs[++u]=s1,cnt[u]=1;
	return;
}
void lower(ll s2,ll sum,ll p){
	if(p>u){
		if(sum<s2)return;
		used=min(used,sum);
		return;
	}
	ll sum_u=sum;
	lower(s2,sum,p+1);
	for(int i=1;i<=cnt[p];i++){
		sum_u*=zs[p];
		lower(s2,sum_u,p+1);
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		ll s=abs(a-b),mi=min(a,b);
		if(s==0){
			cout << a << "\n";
			continue;
		}
		for(int i=1;i<=u;i++)zs[i]=cnt[i]=0;
		used=INF;
		find(s);
		lower(mi,1,1);
		s=min(s,used);
		ll num=(mi-1)/s+1;
		ll ans_mi=s*num;
		ll ans_ma=max(a,b)+(ans_mi-mi);
		cout << lcd(ans_mi,ans_ma) << "\n";
	}
}
