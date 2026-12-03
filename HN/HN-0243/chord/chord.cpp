#include<bits/stdc++.h>
using namespace std;
long long gys(long long a,long long b){
    long long ans=1;
    for(long long i=2;i<=a;){
        if(a%i==0 && b%i==0){
            a/=i;b/=i;
            ans*=i;
        }
        else i++;
    }
    return ans;
}
int main(){
    cin.sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b){
            long long t=a;a=b;b=t;
        }
        long long dc=b-a;
        long long ans=a*b;
        long long x=0;
        //cout<<gys(a,b)<<endl;
        if(b%a!=0){
            long long k=b/dc;
            //cout<<111<<endl;
            while(1){
                if(k*dc>=b){
                    x=k*dc-b;
                    break;
                }
                k++;
            }
        }
        //cout<<gys(a+x,b+x)<<endl;
        cout<<(a+x)*(b+x)/gys(a+x,b+x)<<endl;
    }

}
