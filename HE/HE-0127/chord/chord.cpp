#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,cnt,sum;
bool p,flag;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		
		if(a<b){
			swap(a,b);
		}
		cnt=a-b;
		if(cnt==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a<<'\n'; 
			continue;
		}
		if(cnt%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(b<cnt){
//			cout<<a<<endl<<b<<endl;
			flag=0;
			p=0; 
			sum=1e9+100;
			if(b*b<=cnt) p=1;
			for(ll i=1;i*i<=cnt;i++){
				if(cnt%i==0){
//					cout<<i<<" "<<b;
					if(p && i>=b) {
						cout<<i-b+a<<'\n';
						flag=1; //
						break;
					}
					else if(!p && cnt/i>=b){
						sum=min(cnt/i,sum);
					}
				}
			}
			if(!p){
				cout<<sum-b+a<<'\n';
				continue;
			}
			if(flag==0){
				cout<<cnt-b+a<<'\n';
			}
		}
		else{
			for(ll i=cnt;1;i+=cnt){ //i<=b
				if(i>=b){
					cout<<(i+cnt)/(__gcd(i+cnt,i))*i<<'\n';
					break;
				}
			}
		}
		
		
		//b<ab差值，当b加到ab差值的最小因数时，a+x即为答案 
		//当b>ab差值时 b加到ab差值的最小倍数数时
	}
	
	return 0;
} 
