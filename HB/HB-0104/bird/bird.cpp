#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const ll mod=1e9+7;
int Ttt,Aaa;
ll a,P,wow;
ll c[N];
set <string> co;
ll poow(ll i,ll j){
	if(j==0) return 1;
	if(j==1) return i;
	ll t=poow(i,j/2);
	if(j%2==1) return t*t%mod*i%mod;
	else return t*t%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>Ttt>>Aaa;
	for(int ii=1;ii<=Aaa;ii++){
		cin>>a>>P;
		wow=0;
		for(int i=1;i<=a;i++){
			cin>>c[i];
		}
		co.clear();
		ll owo=0;
		string ss="";
		for(int j=1;j<=a;j++){
			owo=owo+c[j];
			ss+=(c[j]+'0');
			if(owo>=mod) owo-=mod;
		}
	//	cout<<ss<<"  22\n";
		co.insert(ss);
		wow=wow+poow(P,owo);
		while(1){
			int flag=0;
			for(auto o=co.begin();o!=co.end();o++){
				string s=*o;
				for(int i=1;i<=a;i++){
					for(int l=1;l<=i;l++){
						for(int r=i;r<=a;r++){
							ll owo=0;
							string ss="";
							for(int j=1;j<=a;j++){
								if(l<=j&&j<=r){
									owo=owo+i;
									ss+=(i+'0');
								}
								else{
									owo=owo+(s[j-1]-'0');
									ss+=(s[j-1]);
								}
								if(owo>=mod) owo-=mod;
							}
						//	cout<<ss<<"  22\n";
							if(co.find(ss)==co.end()){
								flag=1;
								co.insert(ss);
								wow=wow+poow(P,owo);
								if(wow>=mod) wow-=mod;
							}
						}
					}
				}
			}
			if(!flag) break;
		}
		cout<<wow%mod<<"\n";
	}
	return 0;
}
