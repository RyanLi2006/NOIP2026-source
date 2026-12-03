//SN-0202 西安铁一中学 王圣凯 
#include<bits/stdc++.h>
using namespace std;
#define int long long
void sol(){
	int a,b;cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){cout<<a<<'\n';return ;}
	int c=a-b;vector<int>pr;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			pr.push_back(i);
			if(i!=c/i)pr.push_back(c/i);
		}
	}sort(pr.begin(),pr.end());
	int ans=a*b/__gcd(a,b);
	for(int k:pr){
		int x=(k-a%k)%k;
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	}cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)sol();
	return 0;
}

