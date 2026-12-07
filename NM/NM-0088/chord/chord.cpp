#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){

        long long a,b;
        cin>>a>>b;
        if(a<b){
            long long temp=a;
            a=b;
            b=temp;
        }
        long long f=a-b;
        if(f==0){
            cout<<a<<endl;
        }
        else if(b>f){
            cout<<a*b<<endl;
        }
        else{
        	if(a<=1000 && b<=1000){
        		while(a%b!=0){
        		a++;
        		b++;
				}
			} 
        	else{
        		long long k=f-b;
        		a+=k;b+=k;
			}
			cout<<a<<endl;
		}

    }
}
