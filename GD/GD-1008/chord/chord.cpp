#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	ll a,b;
	
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		ll mx,mn,sum;
		int cnt=9e4;
		int chu=0;
		mx=max(a,b);
		mn=a+b-mx;
		if(mx%mn==0){
			cout<<mx<<"\n";
			continue;
		}
		if(mx-mn==1){
			cout<<a*b<<"\n";
			continue;	
		}
		while(cnt>0){
			mx++;
			mn++;
			sum=mx/mn;
			cnt--;
			if(sum*mn==mx){
				cout<<mx<<"\n";
				chu=1;
				break;
			}
		}if(chu==1) continue;
		 else{
		 	mx=max(a,b);
			mn=a+b-mx;
			cout<<(mx*mn-mn*mn)*10<<"\n";
		}
	}
		return 0;
}
	
	
	

