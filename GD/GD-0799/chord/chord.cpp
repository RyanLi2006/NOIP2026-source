#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e9+5;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cid,t;
	cin>>cid>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(a==b){
			cout<<a<<'\n';	
			continue;
		}
		if(a<=1000&&b<=1000){
			
			while(b%a!=0){
				a++;
				b++;
			}
			cout<<b<<'\n';	
		}
		else{
			if(b-a==1){
				cout<<a*b<<'\n';
				continue;
			}
			
		}
	}
}/*
 0 7
 5 11
 9 9
 8 3
 3 8
 4 13
 999999999 1000000000
 398999 1198999
*/
