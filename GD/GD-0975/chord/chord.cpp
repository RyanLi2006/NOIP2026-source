#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gc,na,nb,fina1,fina2,ans;

//int gcd(long long x,long long y){
//	long long tt=x%y;
//	if(tt==1) return 1;
//	else if(x%tt==0&&y%tt==0) return y;
//	if(tt<y) swap(tt,y);
//	return gcd(tt,y);
//}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a-b==1) cout<<a*b<<endl;
		else if(a%b==0) cout<<a<<endl;
		else{
			gc=a-b;
			na=gc-(a%gc);
			if(b<gc) nb=gc-b;
			else nb=gc-(b%gc);
			fina1=(a+na)/gc;
			fina2=(b+nb)/gc;
			ans=gc*fina1*fina2;
			cout<<ans<<endl;
		}
	}
	return 0;
} 
