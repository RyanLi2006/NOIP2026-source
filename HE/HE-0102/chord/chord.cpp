#include<bits/stdc++.h>
using namespace std;
#define ll long long
int cc,t,a,b,c[100005];
void sol(){
	if(a<b) swap(a,b);
	ll res=1ll*a*b;
	if(a-b==1){
		cout<<res<<'\n';
		return;
	}
	if(a%b==0){
		cout<<a<<'\n';
		return;
	}
	int x=a-b,idx=0;
	for(int i=1;1ll*i*i<=x;i++)
		if(x%i==0){
			c[++idx]=i;
			c[++idx]=x/i;
		}
	sort(c+1,c+idx+1);
	for(int i=1;i<=idx;i++){
		//cout<<c[i]<<' '; 
		if(c[i]>b){
			cout<<min(res,(ll)a+(c[i]-b))<<'\n';
			return;
		}
		int y=c[i]-b%c[i];
		res=min(res,1ll*(b+y)*(a+y)/c[i]);
	}
	cout<<res<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		sol();
	}
	return 0;
} 
