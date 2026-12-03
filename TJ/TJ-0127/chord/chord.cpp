#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<cstdio>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
		}
		else if(b+1==a){
			cout<<a*b<<endl;
		}
		else{
			int c=a-b;
			if(c<b){
				cout<<a*b<<endl;
			}
			else{
				c=c-b;
				int c1=c,num;
				string c2;
				for(int i=0;c1;i++){
					c2[i]=c1%10+'0';
					c1/=10;
					num=i;
				}
				bool flag=false;
				int c3=0;
				for(int i=num;i>=0;i--){
					if(i==0){
						c3+=c2[i]-'0';
						continue;
					}
					if(!flag){
						if(c2[i]-'0'==0 || c2[i]-'0'==4){
							continue;
						}
						else{
							flag=true;
						}
					}
					c3+=(c2[i]-'0')*pow(10,i);
				}
				int a2=a+c3,b2=b+c3;
				cout<<a2<<endl;
			}
		}
	}
	return 0;
}
