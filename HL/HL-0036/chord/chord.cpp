#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        int p=b-a;
        if(p==0){
            cout<<a<<endl;
            continue;
        }
        if(p==1){
            cout<<a*b<<endl;
            continue;
        }
        bool flag=true;
        for(int i=2;i*i<=p;i++){
        	if(p%i==0){
        		flag=false;
        		break;
			}
		}
		if(flag){
			if(a<=p){
				int x=p-a;
				cout<<b+x<<endl;
				continue;
			}
			else{
				if(a%p==0){
					cout<<a*b/p<<endl;
					continue;
				}
				int l=a/p;
				int x=(l+1)*p-a;
				cout<<(a+x)*(b+x)/p<<endl;
				continue;
			}
		}
        if(a<=p){
        	int x=LONG_MAX;
            if(p%a==0){
            	x=0;
			}
			else{
				for(int i=1;i*i<=p;i++){
					if(p%i==0){
						if(i>a){
							x=min(x,i-a);
						}
						if((p/i)>a){
							x=min(x,(p/i)-a);
						}
					}
				}
			}
			cout<<b+x<<endl;
        }
        if(a>p){
        	int x=0;
        	if(a%p==0) x=0;
        	else{
        		int l=a/p;
        		l++;
        		x=l*p-a;
			}
			cout<<(a+x)*(b+x)/p<<endl;
		}

    }
    return 0;
}
