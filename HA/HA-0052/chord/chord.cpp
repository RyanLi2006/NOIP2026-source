#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int lcm(int a,int b){
	__int128 aa=a,bb=b;
	return (aa*bb)/__gcd(aa,bb);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b,n;
		cin>>a>>b;
		n=lcm(a,b);
		if(a>b)swap(a,b);
		int delta=b-a;
		if(delta==0){
			cout<<a<<endl;
			continue;
		}for(int i=1;i*i<=delta;i++){
			if(delta%i)continue;
			int step=(a/i+1)*i-a;
			if(a%i==0)step=0;
			n=min(n,lcm(a+step,b+step));
			step=(a/(delta/i)+1)*(delta/i)-a;
			if(a%(delta/i)==0)step=0;
			n=min(n,lcm(a+step,b+step));
		}cout<<n<<endl;
	}
}
