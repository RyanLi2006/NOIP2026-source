#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long a=0,b=0,c=0,d=0;
    cin>>a>>b;
    for(long long i=0;i!=b;i++){
        long long ans=0;
        cin>>c>>d;
        if(c>=d)swap(c,d);
        d-=c;
        if(d%c==0)ans=d+c;
        else if(d<c){
            if(c%d!=0)ans=((c/d)+1+1)*((c/d)+1)*d;
            else ans=((c/d)+1)*(c/d)*d;
        }
        else{
            for(long long n=d/c;n!=0;n--){
                if(d%n!=0)continue;
                ans=d+(d/n);
                break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
