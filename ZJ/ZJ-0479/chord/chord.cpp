#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
	if(a%b!=0)gcd(b,a%b);
	else return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			long long ans=a*b;
			cout<<ans<<'\n';
			continue;
		}
		long long c=a-b;
		if(a/b>=2){
			int wt=a/b-1;
			int wow=1;
			vector<int>pr1;
			bool flag=false;
			for(int i=1;i<=int(sqrt(c));i++){
				if(c%i==0){
					pr1.push_back(i);
					if(c/i<=wt){
						wow=c/i;
						flag=true;
						break;
					}
				}
			}
			if(!flag){
				for(int i=pr1.size()-1;i>=0;i--){
					if(pr1[i]<=wt){
						wow=pr1[i];
						break;
					}
				}
			}
			long long ans=c/wow*(wow+1);
			cout<<ans<<'\n';
			continue;
		}
		if(a/b<2){
			if(a%c!=0&&b%c!=0){	
				a+=c-a%c;
				b+=c-b%c;
			}
			long long ans=(a*b)/gcd(a,b);
			cout<<ans<<'\n';
			continue;
		}
	}
	
	return 0;
}
