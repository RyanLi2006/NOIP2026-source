#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200000;
bool ispr[200009];
vector<int>pr; 
ll a,b;
vector<pair<int,int> >prs;
vector<int>fct;
void Main(){
	fct.clear();
	prs.clear();
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	ll x=abs(a-b);
	for(int i:pr){
		int cnt=0;
		while(x%i==0){
			x/=i;
			cnt++;
		}
		if(cnt)prs.push_back({i,cnt});
	}
	if(x!=0)prs.push_back({x,1});
	fct.push_back(1);
	for(pair<int,int>i:prs){
		vector<int>nfct;
		nfct.clear();
		ll sth=i.first;
		for(int k=1;k<=i.second;k++){
			for(int j:fct){
				nfct.push_back(sth*j);
			}
			if(k<i.second)sth*=i.first;
		}
		for(int j:nfct)fct.push_back(j);
	}
	ll ans=9e18;
	for(int i:fct){
		ll aa=(a+i-1)/i,bb=(b+i-1)/i;
		aa*=i,bb*=i;
		ans=min(aa/__gcd(aa,bb)*bb,ans);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=N;i++){
		if(ispr[i])continue;
		pr.push_back(i);
		for(int j=i+i;j<=N;j+=i){
			ispr[j]=1;
		}
	}
	int c,t;
	cin>>c>>t;
	while(t--)Main();
	return 0;
}

