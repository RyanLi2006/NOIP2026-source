//SN-0145 西安市雁塔区第二中学 田青林 
#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
#include<unordered_map>

#define endl '\n'
using namespace std;
using ll=long long;



void solve(){
	ll n,q;cin>>n>>q;
	vector<ll> atk(n+1);
	unordered_map<ll,ll> mp,fail;
	for(int i=1;i<=n;i++){
		cin>>atk[i];
	}
	ll mn=0x3f3f3f3f,mx=-0x3f3f3f3f;

	for(int i=1;i<=n;i++){
		ll pos;cin>>pos;
		mp[pos]=atk[i];
		//cout<<pos<<" : "<<atk[i]<<endl;
		mn=min(mn,pos);
		mx=max(mx,pos);
	}
	for(int K=1;K<=q;K++){
		//cout<<"Q:"<<K<<endl;
		ll b,y,r;
		ll sign=1;
		cin>>b>>y>>r;

		//cout<<mx<<" "<<mn<<endl;;
		for(ll t=0;t<=r;t++,y+=sign){
			if(fail[y]>=2)break;
			if(sign==1&&y>mx)break;
			if(sign==-1&&y<mn)break;
			//cout<<"mp["<<y<<"]="<<mp[y]<<";"<<"b:"<<b;
			if(mp[y]>b){
				sign*=-1;
				fail[y]++;
			}
			else if(mp[y]<=b){
				b+=mp[y];
				
				//y+=sign;
			}
		}
		//cout<<endl;
		cout<<b<<" ";
	}
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		solve();
		cout<<endl;
	}
	
	return 0;
}
