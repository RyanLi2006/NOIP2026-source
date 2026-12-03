#include<bits/stdc++.h>
using namespace std;
#define int long long 
int id,t,a,b,cha,zh;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a-b==-1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		cha=b-a;
		if(cha==a){
			cout<<b<<endl;
		}
		else if(cha>a){
			/*for(int i=a;i<=cha;i++){
				cout<<i<<endl;
				if(cha%i==0){
					cout<<"!"<<i<<" "<<cha+i<<endl;
					break;
				}
			}*/
			for(int i=cha/a;i>=1;i--){
				if(cha%i==0){
					cout<<cha+cha/i<<endl;
					break;
				}
			}
		}
		else
		{
			if(a%cha==0){
				cout<<(a/cha)*b<<endl;
			}
			else{
				zh=a/cha;
				cout<<(zh+1)*(zh+2)*cha<<endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
