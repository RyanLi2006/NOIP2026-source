#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll c,t;
ll a,b;
ll ma,mi;
ll d;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		d=LLONG_MAX;
		cin>>a>>b;
		ma=max(a,b),mi=min(a,b);
		if(ma-mb==1)    cout<<ma*mb<<"\n";
		else if(ma%mi==0)    cout<<ma<<"\n";
		else {
			for(int i=1;((mi+i)<<1)<=d;i++){
				d=min(d,(mi+i)*(ma+i)/__gcd(mi+i,ma+i));
			}
			cout<<d<<"\n";
		}
	}
	return 0;
} 
