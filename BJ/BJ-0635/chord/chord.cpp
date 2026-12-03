#include<bits/stdc++.h>
using namespace std;
int _,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>_>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        long long ans=1e18;
        if(a>b)swap(a,b);
        long long n=b-a;
        for(int i=1;i*i<=n;i++){
            //cout<<i<<" "<<(n%i)<<endl;
            if(n%i!=0)continue;

            long long xa,xb;
            if(a%i==0)xa=a,xb=b;
            else xa=(a/i+1)*i,xb=(b/i+1)*i;
            ans=min(ans,xa*xb/i);
            if(a%(n/i)==0)xa=a,xb=b;
            else xa=(a/(n/i)+1)*(n/i),xb=(b/(n/i)+1)*(n/i);
            ans=min(ans,xa*xb/(n/i));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
