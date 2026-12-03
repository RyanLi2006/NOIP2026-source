#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[9];
long long p,ans;
const long long N=1000000009;
map<string,bool>mp;
long long qpow(long long x){
	long long d=p,res=1;
	while(x){
		if(x&1)res*=d,res%=N;
		d*=d,d%=N;
		x>>=1;
	}
	return res;
}
queue<string>q;
string k;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		k="00000000";
		for(int i=1;i<=n;++i)k[i-1]=(char)(a[i]+'0');
		q.push(k),mp[k]=1;
		while(!q.empty()){
			string s=q.front();string e;q.pop();
//			cout<<s<<endl;
			long long tmp=0;
			for(int i=1;i<=n;++i)tmp+=s[i-1]-'0';
			ans+=qpow(tmp);ans%=N;
			for(int i=1;i<=n;++i){
				for(int j=i;j<=n;++j){
					e=s;
					for(int k=i;k<j;++k)e[k-1]=(char)(j+'0');
					for(int k=j;k<=n;++k){
						e[k-1]=(char)(j+'0');
						if(!mp[e])q.push(e),mp[e]=1;
					}
				}
			}
		}
		mp.clear();
		cout<<ans<<endl;
	}
	return 0;
}
