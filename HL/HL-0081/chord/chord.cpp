#include<bits/stdc++.h>
using namespace std;
int c,t;
long long int a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        scanf("%d%d",&a,&b);
        if(b>a){
        	swap(a,b);
		}
		long long int c=a-b,k;
	    if(a==b){
            cout<<a<<endl;
            continue;
        }
  		if(a==1){
  			cout<<b<<endl;
  			continue;
		}
  		if(b==1){
  			cout<<a<<endl;
  			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(c>=b){
			cout<<a+c-b<<endl;
			continue;
		}else{
			if(a%c==0&&b%c==0&&c!=1){
				a/=c;
				b/=c;
				k=a-b;
				if(k==1){
					cout<<(a*b*c)<<endl;
				}else{
					cout<<(a+k-b)*c<<endl;
				}

				continue;
			}else{
				if(c==1){
					cout<<a*b<<endl;
				}else{
					while(a%c==0&&b%c==0){
						a++;
						b++;
					}
					a/=c;
					b/=c;
					k=a-b;
					cout<<(a+k-b)*c<<endl;
					continue;
				}
			}
		}
    }
	fclose(stdin);
    fclose(stdout);
    return 0;
}
