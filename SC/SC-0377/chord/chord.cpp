#include<bits/stdc++.h>
using namespace std;
#define LL unsigned long long
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	LL c,t,a,b,h,k;cin>>c>>t;
	while(t--&&cin>>a>>b){
		if(a>b)swap(a,b);h=b-a;
		if(!h||h==1){cout<<(h?a*b:a)<<"\n";continue;}
//		cout<<h<<" "<<a<<" "<<b;
		if(a<=h){
			for(LL i=0;;i++){
				if(h%(a+i)==0){
					cout<<b+i<<"\n";break;
				}
			}
		}else{
			for(LL i=0;;i++){
				if((a+i)%h==0){
					k=(a+i)/h;
					cout<<k*(k+1)*h<<"\n";break;
				}
			}
		}
	}
}