#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("t.txt","w",stdout);
	cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	else if(c>=16&&c<=18){
		while(t--){
			cin>>a>>b;if(a>b)swap(a,b);
			ll d=b-a;
			if(a<=d)cout<<2*b-2*a<<'\n';
			else{
				if(a%d==0)cout<<a*b/d<<'\n';
				else{
					ll a1=a-a%d+d,b1=b-a%d+d;
					cout<<a1*b1/d<<'\n';
				}
			}
		}
	}
	else{
		while(t--){
			cin>>a>>b;if(a>b)swap(a,b);ll d=b-a;
			if(a==0)cout<<b<<'\n';
			else if(b%a==0)cout<<b<<'\n';
			else if(a%d==0)cout<<a*b/d<<'\n';
			else{
				ll k=a;
				while(d%k!=0)k++;
				ll a1=k,b1=d+k;
				cout<<b1<<'\n';
			}
		}
		
	}
	
	
	return 0;
} 
