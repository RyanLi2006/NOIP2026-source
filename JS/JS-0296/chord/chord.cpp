#include<bits/stdc++.h>
using namespace std;
int c,T;
long long run(){
        int a,b;
        cin >>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0){
            return a;
        }
        long long g=__gcd(a,b);
        a/=g;
        b/=g;
        for(int k=a/b;k>1;k--){
            if((a-k*b)%(k-1)==0){
                int x=(a-k*b)/(k-1);
                return g*(a+x)*(b+x)/__gcd(a+x,b+x);
                break;
            }
        }
        return g*a*b;
    }
    vector<long long>ans;
int main(){
    freopen("chord.in","r",stdin);

    freopen("chord.out","w",stdout);
    cin >>c>>T;
    while(T--){
        cout <<run()<<"\n";
    }
}
