#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b)swap(a,b);
        long long va=a-b,ans=1e18+10;
        for(int i=1;i*i<=va;i++){
            if(va%i==0){
                long long pp1=i,pp2=va/i;
                long long nowa1=a+(pp1-a%pp1),nowb1=b+(pp1-b%pp1);
                ans=min(ans,nowa1*nowb1/__gcd(nowa1,nowb1));
                long long nowa2=a+(pp2-a%pp2),nowb2=b+(pp2-b%pp2);
                ans=min(ans,nowa2*nowb2/__gcd(nowa2,nowb2));
            }
        }
        ans=min(ans,a*b/__gcd(a,b));
        cout<<ans<<'\n';
    }
    return 0;
}
