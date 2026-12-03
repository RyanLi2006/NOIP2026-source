#include<bits/stdc++.h>
using namespace std;
long long e,t,a,b,ah,a1,b1,d,mind;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>e>>t;   
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(max(a,b)-min(a,b)==1){
			cout<<a*b<<endl;
			continue;
		}
		mind=1e9;
		for(int j=0;j<=max(a,b)-min(a,b);j++){
			if(max(a+j,b+j)%min(a+j,b+j)==0){
				cout<<max(a+j,b+j)<<endl;
				mind=0;
				break;
			}
			ah=2;a1=a+j;b1=b+j;d=1;
			while(a1!=1||b1!=1){
				while(a1%ah!=0&&b1%ah!=0){
					if(ah!=2)ah++;
					ah++;
				}
				if(a1%ah==0)a1/=ah;
				if(b1%ah==0)b1/=ah;
				d*=ah;
			}
			//cout<<d<<endl;
			mind=min(d,mind);
		}
		if(mind!=0)cout<<mind<<endl;
	}
	return 0;
}
