#include<bits/stdc++.h>
#define ll long long
#define PII pair<ll,ll>
using namespace std;
const ll N=1e6+10;
ll _,t,a,b,c,d,B,ans;
void check(ll d){
	if(b<d)B=d;
	else B=b-b%d;
	while(B<b)B+=d;
	ans=min(ans,(a+B-b)*B/d);
}
ll solve(){
	ans=1e18;
	cin>>a>>b;c=abs(b-a);
	if(a>b)swap(a,b);
	if(c==0)return a;
	if(c==1)return a*b;
	for(ll i=1;i*i<=c;i++){
		if(c%i!=0)continue;
		check(i);
		check(c/i);
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>t;
	while(t--)cout<<solve()<<"\n";
	return 0;
}
