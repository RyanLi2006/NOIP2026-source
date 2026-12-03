#include<bits/stdc++.h>
using namespace std;

long long a,b;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long tmp=a-b;
//		cout<<"tmp:"<<tmp<<endl;
		if(b==1){
			cout<<a<<"\n";
			continue;
		}
		else if(tmp==0){
			cout<<a<<"\n";
			continue;
		}
		else if(tmp==1){
			cout<<a*b<<"\n";
			continue;
		}
		else{
			long long ans=(1LL<<60);
			if(b>tmp){
				int val=b/tmp;
				if(b%tmp==0) ans=b*a/__gcd(a,b);
				else ans=(val+1)*tmp*((val+1)*tmp-b+a)/__gcd((val+1)*tmp,(val+1)*tmp-b+a);
			}
			else{
				bool flag=true;
				for(long long i=2;i*i<=tmp;i++){
					if(tmp%i==0){
						flag=false;
						break;
					}
				}
				if(flag){
					ans=tmp*(tmp-b+a)/__gcd(tmp,tmp-b+a);
				}
				else{
					for(long long i=b;;i++){
						if(tmp%i==0||i%tmp==0){
							ans=min(ans,i*(i-b+a)/__gcd(i,i-b+a));
							break;
						}
					}
				}
			}
			cout<<ans<<"\n";
		}
	}
	
	return 0;
}
