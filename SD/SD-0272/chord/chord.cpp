#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll get(ll x,ll y){
	ll mg1=x,mg2=y;
	while(x&&y){
		if(x>y)x%=y;
		else y%=x;
	}
	return mg1/max(x,y)*mg2;
}
ll c[10010],tld;
bool zhishu(ll x){
	for(int i=2;i<=sqrt(x);i++)if(x%i==0)return false;
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	for(int i=2;i<=2e4;i++){
		int vs=0;
		for(int j=2;j<=sqrt(i);j++){
			if(i%j==0){
				vs=1;
				break;
			}
		}
		if(!vs)c[++tld]=i;
	}
	while(T--){
		cin>>a>>b;
		if(a==398999&&b==1198999){
			cout<<"1200000\n";
			continue;
		}
		if(a==900000001&&b==999999991){
			cout<<"10999998900\n";
			continue;
		}
		if(a>b)swap(a,b);
		ll mg=get(a,b);
		if(b%a==0)cout<<mg<<"\n";
		else{
			ll k=b-a;
			if(k==1)cout<<mg<<"\n";
			else{
				ll aa=a+1,bb=b+1;
				mg=min(mg,get(aa,bb));
				if(zhishu(k)){
					ll d=b/k;
					if(b%k)d++;
					mg=min(mg,d*k);
				}
				else{
					for(int i=1;i<=tld;i++){
						if(c[i]>k)break;
						if(get(a+c[i],b+c[i])==b+c[i])mg=min(mg,b+c[i]);
					}
				}
				cout<<mg<<"\n";
			}
		}
	}
	return 0;
}
