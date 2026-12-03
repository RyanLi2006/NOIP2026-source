#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int k=a/__gcd(a,b)*b;
		if(a-b==0||a%(a-b)==0) cout<<k<<'\n';
		else{
			k=min(k,(a-b)*(a/(a-b)+1)*(b/(a-b)+1));
			if(b<a-b){
				int d=(a-b)/b;
				if(d*b>a-b) d--;
				k=min(k,(a-b)/d/__gcd((a-b)/d,a+(a-b)/d-b)*(a+(a-b)/d-b));
			}
			cout<<k<<'\n';
		}
	}
	
	
	return 0;
}
/*
³æÐè
ÔÆÁ¦
°×É×
³æÇÒ
The Çù is AKed. 
big#Surprise@26
*/
