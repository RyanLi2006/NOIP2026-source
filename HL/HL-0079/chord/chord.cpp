#include<bits/stdc++.h>
using namespace std;
int t,c;
bool gbs(long long x,long long y){
	if(max(x,y)%min(x,y)==0){
		return true;
	}
	return false;
}
long long yjm(long long x,long long y){
	for(int i=1;i<=1000000000;i++){
		if((x*i)%y==0){
			return x*i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long maxx=a*b;
		if(max(a,b)-min(a,b)==1){
			maxx=a*b;
			cout<<maxx<<endl;
		}else{
			for(int i=0;i<=1000000000;i++){
				if(gbs(a+i,b+i)){
					maxx=min(maxx,max(a+i,b+i));
					break;
				}
				if(i<=1){
					maxx=min(maxx,yjm(a+i,b+i));
				}
			}
			cout<<maxx<<endl;
		}
	}
	return 0;
}
