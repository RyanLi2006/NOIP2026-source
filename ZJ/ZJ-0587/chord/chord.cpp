#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e8;
int c,t,a,b,cnt=0;
int gcd(int a,int b){
	cnt++;
	if(a==0)return b;
	if(b==1)return 1;
	return gcd(b%a,a);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	int p=maxn/t;
	while(t--){
		cnt=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}else if(a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}else if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}else{
			if(a<=1000&&b<=1000){
				int minn=a*b;
				for(int i=0;i<=abs(a-b);i++){
					minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
				}
				cout<<minn<<"\n";
				continue;
			}else if(abs(a-b)<=10000){
				int minn=a*b;
				for(int i=0;i<=abs(a-b);i++){
					minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
				}
				cout<<minn<<"\n";
				continue;
			}else{
				int minn=a*b;
				bool flag=false;
				if(abs(a-b)>=9999999){
					for(int i=abs(a-b);i>=0;i--){
						cnt++;
						minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
						if(cnt>=p){
							cout<<minn<<'\n';
							flag=true;
							break;
						}
					}
				}else{
					for(int i=0;i<=abs(a-b);i++){
						cnt++;
						minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
						if(cnt>=p){
							cout<<minn<<'\n';
							flag=true;
							break;
						}
					}
				}
				if(flag)continue;
				cout<<minn<<"\n";
				continue;
			}
		}
	}
	return 0;
}
