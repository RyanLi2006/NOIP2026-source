#include<bits/stdc++.h>
using namespace std;
const long long N=1e7;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int sub_id,T;
	cin>>sub_id>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<'\n';
			continue;
		}	
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}	
		if(sub_id==16||sub_id==17||sub_id==18){
			cout<<abs(a-b)-min(a,b)+max(a,b)<<'\n';
		}else{
			for(long long x=0;x<=N;x++){
				if(a>=b){
					if((a+x)%(b+x)==0){
						cout<<a+x<<'\n';
						break;
					}
				}else{
					if((b+x)%(a+x)==0){
						cout<<b+x<<'\n';
						break;
					}
				}
			}
		}
	}
	return 0;
}
