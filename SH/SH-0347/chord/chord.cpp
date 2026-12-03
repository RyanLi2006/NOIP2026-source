#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
int a,b,c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=10 && c<=12){
		while(t--){
			a=0;
			b=0;
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	}
	else if(c>=16 && c<=18){
		while(t--){
			a=0;
			b=0;
			cin>>a>>b;
			int c=abs(a-b);
			cout<<2*c<<endl;
		}
	}
	else{
		while(t--){
			a=0;
			b=0;
			cin>>a>>b;
			int c=abs(a-b);
			if(a<b){
				swap(a,b);
			}
			if(c==0){
				cout<<a<<endl;
				continue;
			}
			else if(c==1){
				cout<<a*b<<endl;
				continue;
			}
			else if(c>=2){
				if(a%b==0){
					cout<<a<<endl;
					continue;
				}
				else if(a%c==0){
					int k=a/c;
					int j=b/c;
					cout<<k*j*c<<endl;
				}
				else{
					if(c<=b){
						int k=(a/c)+1;
						int j=k-1;
						cout<<k*j*c<<endl;
					} 
					else{
						int k=1;
						for(int x=1;b+x<=c;x++){
							if(c%(x+b)==0){
								k=x;
								break;
							}
						}
						cout<<k+a<<endl;
					}
				}
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
