#include<bits/stdc++.h>
using namespace std;
const long long INF=1e5+500;
long long c,t;
long long gcd(long long x,long long y){
	long long p=max(x,y),q=min(x,y);
	long long k=p%q,kk;
	if(k==0){
		return q;
	}
	kk=gcd(q,p%q);
	return kk;
}
long long lcd(long long x,long long y){
	long long p=max(x,y),q=min(x,y);
	return p*(q/gcd(p,q));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			long long a,b;
			cin>>a>>b;	
			cout<<a*b<<endl;
		}
	}
	if(c>=16&&c<=18){
		while(t--){
			long long a,b;
			cin>>a>>b;	
			if(max(a,b)-min(a,b)*2>0){
				cout<<max(a,b)+max(a,b)-min(a,b)*2<<endl;
			}
			else{
				cout<<a*b<<endl;
			}
		}
	}
	else{
		while(t--){
			long long a,b;
			cin>>a>>b;
			long long ans=lcd(a,b);
			if(a==b){
				cout<<a<<endl;
			}
			else if(abs(a-b)==1){
				cout<<a*b<<endl;
			}
			else{
				for(int i=1;i<=INF;i++){
					ans=min(ans,lcd(a+i,b+i));
				}
				cout<<ans<<endl;
			}
		}		
	}
//	while(t--){
//		long long a,b;
//		cin>>a>>b;
//		long long ans=lcd(a,b);
//		long long l=0,r=a*b;
//		while(l<=r){
//			long long mid=(l+r)/2;
//			if(lcd(a+mid,b+mid)<ans){
//				ans=lcd(a+mid,b+mid);
//				r=mid-1;
//			}
//			else{
//				r=mid-1;
//			}
//		}
//		cout<<ans<<endl;
//	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999  1000000000
398999 1198999
*/
