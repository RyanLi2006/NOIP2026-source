#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ld=long double;
using ull=unsigned long long;
ll gbs(ll a,ll b){
	vector<ll> v1;
	while(true){
		bool flag=false;
		for(int i=2;i*i<=a;i++){
			if(a%i==0){
				v1.push_back(i);
				a/=i;
				flag=true;
				break;
			}
		}
		if(!flag){
			v1.push_back(a);
			break;
		}
	}
	vector<ll> v2;
	while(true){
		bool flag=false;
		for(int i=2;i*i<=b;i++){
			if(b%i==0){
				v2.push_back(i);
				b/=i;
				flag=true;
				break;
			}
		}
		if(!flag){
			v2.push_back(b);
			break;
		}
	}
//	for(auto e:v1){
//		clog<<e<<" ";
//	}
//	clog<<endl;
//	for(auto e:v2){
//		clog<<e<<" ";
//	}
//	clog<<endl;
	ll res=1;
	sort(v1.begin(),v1.end());
	sort(v2.begin(),v2.end());
	ll l=0,r=0;
	while(l<v1.size()&&r<v2.size()){
		if(v1[l]==v2[r]){
			res*=v1[l];
			//clog<<v1[l]<<" ";
			l++;
			r++;
		}else{
			if(v1[l]<v2[r]){
				res*=v1[l];
				//clog<<v1[l]<<" ";
				l++;
			}else{
				res*=v2[r];
				//clog<<v2[r]<<" ";
				r++;
			}
		}
	}
	for(int i=l;i<v1.size();i++){
		res*=v1[i];
		//clog<<v1[i]<<" ";
	} 
	for(int i=r;i<v2.size();i++){
		res*=v2[i];
		//clog<<v2[i]<<" ";
	}
	//clog<<"res="<<res<<endl;
	return res;
}
ll bf(ll a,ll b){
	if(b%a==0){
		return b;
	}
	while(true){
		a++;
		b++;
		if(b%a==0){
			break;
		}
	}
	return b;
} 
ll solve(ll a,ll b,ll df){
	ll mndf=df;
	for(int i=2;i<=df;i++){
		if(df%i==0&&i>a){
			mndf=i;
			break;
		}
	}
	return mndf;
}
ll handle(ll num,ll a){
	ll mn_fac=num;
	vector<ll> v;
	while(true){
		bool flag=false;
		for(int i=2;i*i<=num;i++){
			if(num%i==0){
				v.push_back(i);
				num/=i;
				flag=true;
				break;
			}
		}
		if(!flag){
			v.push_back(num);
			break;
		}
	}
	for(int sel=1;sel<(1<<v.size());sel++){
		ll tmp=1;
		for(int j=0;j<v.size();j++){
			if(sel&(1<<j)){
				tmp*=v[j];
			}
		}
		if(tmp>a){
			mn_fac=min(mn_fac,tmp);
		}
		//clog<<"tmp="<<tmp<<endl;
	}
	//clog<<"mn_fac="<<mn_fac<<endl; 
	return mn_fac;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue; 
		}
		ll df=b-a;
		if(df<=a){
			cout<<gbs(a,b)<<"\n";
			continue;
		}else if(a<df&&df<b){
			ll mndf=handle(df,a);
			cout<<b-a+mndf<<"\n";
			continue;
		}
	}
	return 0;
} 
