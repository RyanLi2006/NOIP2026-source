#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+10;
const int MOD=1e9+7;
ll C,T,n,q;
int a[N];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res%MOD;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
    	cin>>n>>q;
    	int ddd;
    	for(int i=1;i<=n;i++){
    		cin>>ddd;
		}
		cout<<ksm(q,n+1)-1;
	}
    return 0;
}
