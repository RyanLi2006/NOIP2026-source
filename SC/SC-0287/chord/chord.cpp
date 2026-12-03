#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b;
ll get_gcd(ll x,ll y){
	if(y==0)return x;
	return get_gcd(y,x%y);
}
ll get_ans(ll x,ll y){
	ll k=get_gcd(x,y);
	return (x*y)/k;
}
ll get_mink(ll k,ll x){
	ll down_max=k/x,p=k;
	if(down_max<=1)return k;
	unordered_map<int,int> a;
	vector<int> pos;
	for(int i=2;i*i<=p;i++){
		if(p%i==0){
			p/=i;
			if(a.find(i)==a.end()){
				a[i]=1;
				pos.push_back(i);
			}else{
				a[i]++;
			}
			i--;
		}
	}
	if(pos.size()==0)return k;
	if(a.find(down_max)!=a.end())return k/down_max;
	for(int i=down_max-1;i>=1;i--){
		int l=i;
		bool f=true;
		for(int j=2;j*j<=l;j++){
			if(l%j==0){
				if(a.find(j)==a.end()){
					f=false;
					break;
				}
				int o=0;
				while(l%j==0){
					o++;
					l/=j;
				}
				if(o>a[j]){
					f=false;
					break;
					
				}
			}
		}
		if(f && (l==1 || a.find(l)!=a.end()))return k/i;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		ll k=a-b;
		k=get_mink(k,b);
		ll base=a/k;
		if(a%k!=0)base++;
		cout<<min(get_ans(a,b),get_ans(base*k,b+(base*k-a)))<<'\n';
	}
	return 0;
}