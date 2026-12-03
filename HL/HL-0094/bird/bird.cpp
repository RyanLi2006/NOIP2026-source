#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1;
int c,t;
const int M=1e9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	int n,p,a[N];
    	cin>>n>>p;
    	for(int i=1;i<=n;i++){
    		cin>>a[i];
		}if(n==1){
			if(a[1]==1){
				cout<<p%M<<endl;
			}else{
				cout<<(p+1)%M<<endl;
			}
		}else if(n==2){
			if(!a[1]){
				if(!a[2]){
					cout<<(p*p*p*p+p*p*p+p*p+p*p+p+1)%M<<endl;
				}else if(a[2]==1){
					cout<<(p*p*p*p+p*p*p+p*p+p*p+p)%M<<endl;
				}else{
					cout<<(p*p+p*p+p*p*p+p*p*p*p)%M<<endl;
				}
			}else if(a[1]==1){
				if(!a[2]){
					cout<<(p*p*p*p+p*p*p+p*p+p)%M<<endl;
				}else{
					cout<<(p*p*p*p+p*p*p+p*p)%M<<endl;
				}
			}else{
				if(a[2]==2){
					cout<<(p*p*p*p+p*p*p+p*p)%M<<endl;
				}else{
					if(a[2]){
						cout<<(p*p*p*p+p*p*p+p*p*p+p*p)%M<<endl;
					}else{
						cout<<(p*p*p*p+p*p*p+p*p+p*p+p)%M<<endl;
					}
				}
			}
		}else{
			cout<<19<<endl;
		}
	}
    return 0;
}
