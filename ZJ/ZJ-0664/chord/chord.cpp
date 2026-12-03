//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<bits/stdc++.h>
using namespace std;
int c,t;
bool zs(int x){
	if(x==1||x==2||x==3||x==5||x==7) return true;
	if(x%2!=0&&x%3!=0&&x%5!=0&&x%7!=0) return true;
	return false;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b){
			long long c=a;
			a=b;
			b=c; //a<b now
		}
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a%10==0&&b%10==0){
			long long q=a,w=b,cnt=0;
			while(1){
				if(q%10==0&&w%10==0){
					q/=10;
					w/=10;
					++cnt;
				}
				else{
					break;
				}
			}
			long long ans=a*b;
			if(cnt>=1){
				for(int i=1;i<=cnt;++i){
					ans/=10;
				}
			}
			cout<<ans<<'\n';
			continue;
		}
		long long o=a,p=b;
		while(1){
			++o;
			++p;
			if(p%o==0){
				cout<<p<<'\n';
				break;
			}
		}
	}
	return 0;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
