#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL MOD=1e9+7;
const int REs=2e5+10;
map<string,bool>m;string s;LL p,ans;int n;string rese[REs];int re_number=0; 
LL qp(LL mi){
	LL num=1,pow=p;
	while(mi){
		if(mi%2)num*=pow,num%=MOD;
		pow=pow*pow,pow%=MOD,mi>>=1;
	}
	return num;
}
void dfs(string ss){
	//cout<<ss<<"\n"; 
	if(m[ss])return;
	if(!m[ss]){
		m[ss]=1;rese[re_number]=ss;re_number++;
		int kk=0;
		for(int i=0;i<ss.size();i++)kk+=ss[i]-'0';
		ans+=qp(kk),ans%=MOD;
	}
	for(int i=0;i<s.size();i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<s.size();r++){
				//cout<<l<<" "<<r<<"\n";
				string searchs=ss;
				//cout<<"searchs="<<searchs<<"\n";
				for(int j=l;j<=r;j++)searchs[j]=i+'0'+1;
				//cout<<"searchs="<<searchs<<"\n";
				dfs(searchs);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t; 
	while(t--){
		ans=0;re_number=0;cin>>n>>p;char c;s=""; 
		while(n--&&cin>>c)s=s+c;
		dfs(s);
		cout<<ans<<"\n";
		for(int i=0;i<=re_number;i++)m[rese[i]]=0;//还原 
	}
	return 0;
}