# include<bits/stdc++.h>
using namespace std;
# define ll long long 
int c,t;
ll a,b;
ll ds(int k){
	int i,j;
	for (i=2;i<=100000;i++){
		if (k/i<b){
			break;
		}
	}
	for (j=i-1;j>=1;j--){
		if (k%j==0){
			break;
		}
	}
	k/=j;
	return k;
}
ll find(ll l,ll r){
	ll p=1;
	for (ll i=2;i<=100000;i++){
		if (l%i==0&&r%i==0){
			l=l/i;r=r/i;p=p*i;
		}
	}
	while(l-r>1){
		l++;r++;
		for (ll i=2;i<=100000;i++){
			if (l%i==0&&r%i==0){
				l=l/i;r=r/i;p=p*i;
			}
		}
	}
	return l*r*p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >>c>>t;
	while(t--){
		cin >>a>>b;
		if (a<b)	swap(a,b);
		if (a==b){
			cout <<a<<endl;
			continue;
		}else if (b==1){
			cout <<a<<endl;
			continue;
		}else if(a==b+1){
			ll n=a*b;
			cout <<n<<endl;
			continue;
		}else{
			ll k=ds(a-b);
			if (k>=b){
				if (a%k==0){
					cout <<a<<endl;
					continue;
				}else{
					ll as=(a/k+1)*k;
					cout <<as<<endl;
					continue;
				}
			}
			else{
				cout <<find(a,b)<<endl;
				continue;
			}
		}
	}
	return 0;
}
