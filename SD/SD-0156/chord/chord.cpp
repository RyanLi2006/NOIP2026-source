#include<bits/stdc++.h>
#define pb push_back
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); //remind it!!!
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		else if(a<=b-a){
			vector<int> fac;
			int n=b-a;
			for(int i=1;i*i<=n;i++){
				if(n%i)continue;
				if(i*i!=n)fac.pb(n/i);
				fac.pb(i); 
			}
			sort(fac.begin(),fac.end());
			int ans=0;
			for(auto x:fac){
				if(a<=x){
					ans=x-a;
					break;
				}
			}
			cout<<(a+ans)*(b+ans)/gcd(a+ans,b+ans);
		}
		else{
			int p=(a+b-a-1)/(b-a);
			int k=p*(b-a);
			int ans=k-a;
			cout<<(a+ans)*(b+ans)/gcd(a+ans,b+ans);
		}
		cout<<endl;
	}
} 
