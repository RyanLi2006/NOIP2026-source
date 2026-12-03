#include<bits/stdc++.h>
using namespace std;
#define int long long
int cheng,cha;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int no=0;
	for(int i=1;i<=t;i++){
		int a,b;
		cin>>a>>b;
		cheng=a*b;
		cha=abs(a-b);
		if(a-b==1||b-a==1){
            cout<<a*b<<endl;
            no==0;
            continue;
		}
		if(a%b==0||b%a==0){
			if(a>=b){
                cout<<a<<endl;
                no==0;
                continue;
			}
			else{
                cout<<b<<endl;
                no=0;
                continue;
			}
		}
        for(int i=1;i<=5002;i++){
            a++;
            b++;
            if(a%b==0||b%a==0){
                if(a>=b){
                    cout<<a<<endl;
                    no=1;
                    break;
                }
                else{
                    cout<<b<<endl;
                    no=1;
                    break;
                }
            }

        }
    a=a-5002;
    b=b-5002;
        if(a>=2*b){
           if(no==0){
                cout<<2*a-2*b<<endl;
           }
        }
        else if(b>=2*a){
                if(no==0){
                    cout<<2*b-2*a<<endl;
                }
        }
        else{
            cout<<a*b<<endl;
        }

}
	return 0;
}
