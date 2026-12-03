#include<bits/stdc++.h>
#define int long long
using namespace std;
//int gcd(int x,int y){
//	if(x==0){
//		return y;
//	}
//	return gcd(y%x,x);
//}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int fft,t,a,b,mn;
	cin>>fft>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		mn=a*b;
		int c=b-a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int s=a%i;
				if(s==0){
					mn=min(mn,a*b/i);
				}
				else{
					int tts=i-s;
					mn=min(mn,(a+tts)*(b+tts)/i);
				}
				int gs=c/i;
				s=a%gs;
				if(s==0){
					mn=min(mn,a*b/gs);
				}
				else{
					int tts=gs-s;
					mn=min(mn,(a+tts)*(b+tts)/gs);
				}
			}
		}
		cout<<mn<<endl;
	}
	return 0;
} 
