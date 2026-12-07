#include<bits/stdc++.h>
using namespace std;
int c[105];
int d[105];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int idx,t;
	cin>>idx>>t;
	int cnt=0;
	for(int i=0;i<t;i++){
		cin>>c[i]>>d[i];
		if(abs(c[i]-d[i])>10000){
			cnt=1;
		}
	}
	for(int i=0;i<t;i++){
		int a=0,b=0;
		if(c[i]>d[i]){
			a=c[i];
			b=d[i];//a为较大值 
		} 
		else{
			a=d[i];
			b=c[i];
		}
	//	cout<<"a="<<a<<" "<<"b="<<b<<endl;
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a/b==1){
			cout<<a*b<<"\n";
			continue;
		}
		int diff=a-b;
//		cout<<"diff="<<diff<<endl;
		if(cnt==0){
			for(int i=diff;i>=1;i--){
				int k=diff/i;
	//			cout<<"k=="<<k<<endl;
				if(diff%i==0 && k-b>0){
					cout<<a+k-b<<"\n";
					break;
				}	
			}	
		}
		else{
			cout<<a+a-b-b<<"\n";
		}
	}
	return 0;
} 
