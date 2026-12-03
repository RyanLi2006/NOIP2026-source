#include<bits/stdc++.h>
using namespace std;
int c,t,n;
long long p,s,mod=1e9+7,ans;
int a[5005];
typedef long long ll;
ll ksm(ll a,ll b){
	if(b==0) return (ll)1;
	ll x=1,y=ksm(a,b/2);
	if(b%2) x=a;
	return x*y%mod*y%mod;
}
set<string>cnt;
void dfs2(string ss){
	//cout<<ss<<"*";
	string s;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int j=i;j<=n;j++){
				s=ss;
				for(int t=l;t<=j;t++) s[t]=i+'0';
				if(!cnt.count(s)){
					cnt.insert(s);
					int x=0;
					for(int i=1;i<=n;i++) x+=s[i]-'0';
					ans+=ksm(p,x);
				//	cout<<s<<' '<<x<<' '<<ksm(p,x)<<"#   ";
					ans%=mod;
					dfs2(s);
				}
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cnt.clear();
		cin>>n>>p;
	//	cout<<n<<p;
		string s=".";
		ll x=0;
		for(int i=1;i<=n;i++) cin>>a[i],x+=a[i];//,cout<<a[i];
		for(int i=1;i<=n;i++) s+=a[i]+'0';//,cout<<"*"<<s;
	//	cout<<s<<"&";
		cnt.insert(s);
		ans+=ksm(p,x);
		dfs2(s);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
