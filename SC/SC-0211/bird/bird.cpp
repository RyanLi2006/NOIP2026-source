#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
const int mod=1e9+7;
const long long base1=23333,base2=23333333; 
long long n,p,ans;
map<pair<long long,long long>,bool> mp;

long long quickpow(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

struct ech{
	long long sur=0;
	long long hsh1,hsh2;
	long long num[maxn]; 
	void cal(){
		hsh1=0;hsh2=0;
		for(int i=1;i<=n;i++){
			hsh1=((hsh1*base1%mod)+num[i])%mod;
			hsh2=((hsh2*base2%mod)+num[i])%mod;
		}
	}
	void contribut(){
		sur=0;
		for(int i=1;i<=n;i++){
			sur=(sur+num[i])%mod;
		}
		ans=(ans+quickpow(p,sur))%mod;
		mp[{hsh1,hsh2}]=0;
	}
}a,pre;
vector<ech> vec,oth;

void stor(ech pre){
	pre.cal();
	if(!mp[{pre.hsh1,pre.hsh2}]){
		mp[{pre.hsh1,pre.hsh2}]=1;
		oth.push_back(pre);
	}
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a.num[i];
		}
		a.cal();
		mp[{a.hsh1,a.hsh2}]=1;
		vec.push_back(a);
		for(int i=1;i<=n;i++){
			for(auto u:vec){
				for(int j=1;j<=n;j++){
					pre=u;
					for(int k=j;k<=i;k++){
						pre.num[k]=j;
					}
					for(int k=i;k<=j;k++){
						pre.num[k]=j;
					}
					ech pro=pre;
					stor(pre);
					for(int k=j+1;k<=n;k++){
						pre.num[k]=j;
						stor(pre);
					}
					pre=pro;
					for(int k=j;k>=1;k--){
						pre.num[k]=j;
						stor(pre);
					}
				}
			}
			for(auto u:oth){
				vec.push_back(u);
			}
			oth.clear();
		}
		//cout<<vec.size()<<'\n';
		for(auto u:vec){
			u.contribut();
			/*for(int i=1;i<=n;i++){
				cout<<u.num[i]<<" ";
			}cout<<'\n';*/
		}
		cout<<ans<<'\n';
		ans=0;
		vec.clear();
	}
	
	return 0;
} 