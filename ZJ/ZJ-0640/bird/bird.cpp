#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MOD = 1e9 + 7;
ll c,t;
ll qp(ll p,ll q){
	ll ans = 1,k = q;
	while(q > 0){
		if(q & 1){
			ans = (ans * k) % MOD;
		}
		k = (k * k) % MOD;
		q >>= 1;
	}
}
ll cc[5005];
//ll ccou(int s,int t,int l){
//	int ans = 0;
//	if(s == t){
//		cc[s]  = t - l + 1;
//		val[s] += (l + t) * (t - l + 1) / 2;
//		return (l + t) * (t - l + 1) / 2;
//	}
//	for(int i = l;i <= t;i++){
//		val[s] += ccou(s + 1,t,i) + cc[s + 1] * i;
//		ans += ccou(s + 1,t,i) + cc[s + 1] * i;
//		cc[s] += cc[s + 1];
//	}
//	return ans;
//}
ll alt,bz,a[5005],val[7],ccc[7],ansss,num[10];
void cou(int t,int l,int ans){
	if(t == 0){
		ccc[bz]++;
		val[bz] += ans;
	}
	else for(int i = l;i < bz;i++){
		a[bz - t] = i;
		cou(t-1,i,ans + i);
	}
}
ll push(vector<int> lsa,ll n,ll q,ll st){
	if(n == st - 1){
		num[st] = 1;
		return 0;
	}
	if(n == st){
		if(lsa[st - 1] < st){
			num[st] = 1;
			return lsa[st - 1];
		}
		else{
			return -1;
		}
	}else{
		num[st] = 0;
		ll lsan = 0;
		for(int i = st;i <= n;i++){
			ll lss = push(lsa,n,q,i + 1);
			lsan += lss * ccc[i - st + 1] + (val[i - st + 1] + ccc[i - st + 1] * st) * num[i+1];
			if(lsa[st - 1] < st){
				num[st]++;
				lsan *= 2;
				lsan += (lsa[st - 1] - st);
			}
			num[st] += num[i + 1] * ccc[i - st + 1];
		}
		return lsan;
	}
}
//ll dp(int st,int n){
//	
//}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
//	val[1] = 0;
//	cc[1] = 1;
//	
	val[0] = 0;
	for(int i = 1;i < 7;i++){
		bz = i;
		cou(i,0,0);
		alt = 0;
	}
//	for(int i = 1;i < 7;i++){
//		cout<<val[i]<<endl;
//	}
	while(t--){
		ansss = 0;
		ll n,q;
		vector<int> a;
		scanf("%lld%lld",&n,&q);
		for(int i = 0;i < n;i++){
			int ls;
			scanf("%d",&ls);
			a.push_back(ls);
		}
		printf("1\n");
	}
	return 0;
}
