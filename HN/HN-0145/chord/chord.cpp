#include<bits/stdc++.h>
using namespace std;
int c,t;
unsigned long long a,b,ans,k;
unsigned long long mygcd(unsigned long long a,unsigned long long b){
    return (b==0)?a:mygcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<b<<endl;
            continue;
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        k=2;
        ans=ULLONG_MAX;
        while(b>k*a){
            if((b-k*a)%(k-1)==0){
                ans=min(ans,b+(b-k*a)/(k-1));
            }
            k++;
        }
        ans=min(a*b/mygcd(a,b),ans);
        cout<<ans<<endl;
    }
    return 0;
}
