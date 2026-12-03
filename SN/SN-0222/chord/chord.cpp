/*
SN-0222
贺思杰
西安高新第三初级中学 
*/ 
#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
		}else{
			if(a<b)swap(a,b);
			int d=a-b,ans=a*b/__gcd(a,b);
			for(int i=2;i*i<=d;i++){
				if(d%i==0){
					if((a%i)==(b%i)){
						ans=min(ans,(a+i-(a%i))*(b+i-(b%i))/i);
					}
					int j=d/i;
					if((a%j)==(b%j)){
						ans=min(ans,(a+j-(a%j))*(b+j-(b%j))/j);
					}
				}
			}
			int i=a-b;
			if((a%i)==(b%i)){
				ans=min(ans,(a+i-(a%i))*(b+i-(b%i))/i);
			} 
			cout<<ans<<endl;
		}
	}
} 

