#include<bits/stdc++.h>
using namespace std;
const int N=105;
long long a[N],b[N],c,t,coss,sinn,tann,d;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=t;i++){
		if(a[i]==b[i]){
			tann=a[i];
			cout<<tann<<endl;
		}
		if(a[i]>b[i]){
			coss=a[i]/b[i];
			sinn=a[i]%b[i];
			if(coss==1){
				tann=a[i]*b[i];
				cout<<tann<<endl;
			}
			if(coss>1){
				if(sinn==0){
					tann=a[i];
					cout<<tann<<endl;
				}
				else{
					d=a[i]-b[i];
					tann=a[i]+d-b[i];
					cout<<tann<<endl;
				}
			}
		}
		if(a[i]<b[i]){
			coss=b[i]/a[i];
			sinn=b[i]%a[i];
			if(coss==1){
				tann=a[i]*b[i];
				cout<<tann<<endl;
			}
			if(coss>1){
				if(sinn==0){
					tann=b[i];
					cout<<tann<<endl;;
				}
				else{
					d=b[i]-a[i];
					tann=b[i]+d-a[i];
					cout<<tann<<endl;
				}
			}
		}
	}
	return 0;
}
