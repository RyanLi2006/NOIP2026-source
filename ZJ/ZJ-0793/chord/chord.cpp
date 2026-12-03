#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,mi;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>a>>a;
	while(a--){
		cin>>b>>c;
		if(b<c){
			swap(b,c);
		}
		mi=b*c/__gcd(b,c);
		for(int i=1;i*i<=b-c;i++){
			if((b-c)%i){
				continue;
			}
			int x=i-(b-1)%i-1;
			mi=min(mi,(b+x)*(c+x)/i);
			x=(b-c)/i-(b-1)%((b-c)/i)-1;
			mi=min(mi,(b+x)*(c+x)/((b-c)/i));
		}
		cout<<mi<<endl;
	}
	return 0;
}