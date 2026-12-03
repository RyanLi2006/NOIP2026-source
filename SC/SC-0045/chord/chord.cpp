#include<bits/stdc++.h>
#define ll long long
using namespace std;
void work(){
    ll a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    ll m=a-b;
    ll minans=1000000000000000000;
    for(ll i=1;i*i<=m;i++){
        if((m%i)!=0){
            continue;
        }
        ll vl,x;
        vl=i;
        x=(vl-a%vl)%vl;
        minans=min(minans,(a+x)/vl*(b+x));
        vl=m/i;
        x=(vl-a%vl)%vl;
        minans=min(minans,(a+x)/vl*(b+x));
    }
    cout<<minans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		work();
	}
	return 0;
}