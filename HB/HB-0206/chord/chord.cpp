#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0)cout<<a<<"\n";
        else {
            long long p0=a-b;
            if(p0==1){
                cout<<a*b<<"\n";
            }
            else {
                long long k=1;
                long long p=p0;
                if(b*2>p){
                    while(b>p){
                        k++;
                        p+=p0;
                    }
                    cout<<p*(k+1)<<"\n";
                }
                else {
                    for(int i=2;i*i<=p0;i++){
                        while(p%i==0){
                            p/=i;
                            if(p<b)break;
                        }
                        if(p<b){
                            p*=i;
                            break;
                        }
                    }
                    long long x=p-b;
                    a+=x;
                    cout<<a<<"\n";
                }
            }
        }
    }
    return 0;
}
