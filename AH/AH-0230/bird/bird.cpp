#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=1000000007;
int n,c,t,p,k;
map<string,bool> mp;
ll tot;
ll fastpow(ll a,ll b,ll p){
	ll ans=1,temp=a;
	while(b){
		if(b&1)ans*=temp;
		temp=(temp*temp)%p;
		b>>=1;
	}
	return ans%p;
}
string tostr(int a[]){
	string s="";
	for(int i=0;i<n;i++)s=s+char(a[i+1]+'a');
	return s;
}
ll cal(string s){
	int sum=0;
	for(int i=0;i<n;i++)sum=sum+s[i]-'a';
	return fastpow(p,sum,MOD);
}
void del(string s,int depth){
	if(depth==n)mp[s]=0;
	for(int i=0;i<n;i++){
		s=s+char('a'+i);
		del(s,depth+1);
	}
}
void dfs(string s){
	int a[5010];
	for(int i=1;i<=n;i++)a[i]=s[i-1]-'a';
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int i=1;i<=n;i++)a[i]=s[i-1]-'a';
				for(int k=l;k<=r;k++)a[k]=i;
				string s1=tostr(a);
				if(!mp[s1]){
					//cout<<s1<<'\n';
					mp[s1]=1;
					tot+=cal(s1);
					dfs(s1);
				}
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		string op="";
		del("",n);
		for(int i=0;i<n;i++){
			cin>>k;
			op=op+char(k+'a');
		}
		tot=cal(op);
		mp[op]=1;
		//cout<<op<<'\n';
		dfs(op);
		cout<<tot<<'\n';
	}
	return 0;
}
/* 0 1
3 1
2 1 0*/
